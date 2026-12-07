/*
 * XREFs of PspInitializeServerSiloDeferred
 * Callers:
 *     PspQueueDeferredWorkAndWait
 * Callees:
 *     CmInitServerSiloState
 *     DbgkpInitializePhase1SiloState
 *     EtwpCleanupSiloState
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpInitializeSiloState
 *     EtwpPreInitializeSiloState
 *     ExInitializeNls
 *     ExIsMultiSessionSku
 *     ExIsStateSeparationEnabled
 *     ExpTimeZoneInitSiloState
 *     ObInitServerSilo
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 *     PspDeleteExternalServerSiloState
 *     PspInitializeProtectedProcessParameters
 *     PspNotifyServerSiloCreation
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PspSiloLoadApiSets
 *     PsTerminateServerSilo
 *     RtlInitFunctionalityCache
 *     RtlNlsInitState
 *     SeInitServerSilo
 *     sub_14065D08C
 */

__int64 __fastcall PspInitializeServerSiloDeferred(_EJOB *Object)
{
  _DWORD *ServerSiloGlobals; // rbp
  int ApiSets; // edi
  _ESERVERSILO_GLOBALS *v4; // r14
  _EJOB *v5; // rbx
  _SILO_USER_SHARED_DATA *UserSharedData; // rcx
  _ESERVERSILO_GLOBALS *v7; // r14
  _EJOB *v8; // rbx
  _EJOB *v9; // rbx
  _EJOB *v10; // rbx
  unsigned int CurrentSiloMaxLoggers; // eax
  _EJOB *v12; // rbx
  _QWORD *v13; // rax
  int v14; // eax
  NTSTATUS v15; // eax
  unsigned int v16; // ebx
  PVOID *v18; // rax
  unsigned __int8 v19; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int8 v20; // [rsp+48h] [rbp+10h] BYREF

  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)Object);
  RtlNlsInitState((__int64)ServerSiloGlobals);
  ApiSets = sub_14065D08C((__int64)Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = PspSiloInitializeUserSharedData(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = PspSiloInitializeSystemRootSymlink(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = PspInitializeProtectedProcessParameters((__int64)ServerSiloGlobals);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = PspSiloLoadApiSets(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  v4 = Object->ServerSiloGlobals;
  v19 = 0;
  v5 = PsAttachSiloToCurrentThread(Object);
  ApiSets = ExIsMultiSessionSku((char *)&v19);
  PsDetachSiloFromCurrentThread(v5);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  UserSharedData = v4->UserSharedData;
  v20 = 0;
  UserSharedData->IsMultiSessionSku = v19;
  v7 = Object->ServerSiloGlobals;
  v8 = PsAttachSiloToCurrentThread(Object);
  ApiSets = ExIsStateSeparationEnabled((bool *)&v20);
  PsDetachSiloFromCurrentThread(v8);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  v7->UserSharedData->IsStateSeparationEnabled = v20;
  v9 = PsAttachSiloToCurrentThread(Object);
  ApiSets = RtlInitFunctionalityCache();
  PsDetachSiloFromCurrentThread(v9);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = ObInitServerSilo(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = ExpTimeZoneInitSiloState((__int64)Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  v10 = PsAttachSiloToCurrentThread(Object);
  ApiSets = ExInitializeNls();
  if ( ApiSets >= 0 )
  {
    *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 128) + 8LL) = 1LL;
  }
  PsDetachSiloFromCurrentThread(v10);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = SeInitServerSilo(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = CmInitServerSiloState((__int64)Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  CurrentSiloMaxLoggers = EtwpGetCurrentSiloMaxLoggers();
  ApiSets = EtwpPreInitializeSiloState((__int64)Object, CurrentSiloMaxLoggers);
  if ( ApiSets < 0 || (ApiSets = EtwpInitializeSiloState(Object, 0LL), ApiSets < 0) )
  {
    v18 = (PVOID *)PsGetServerSiloGlobals((__int64)Object);
    EtwpCleanupSiloState(v18[104]);
LABEL_25:
    ServerSiloGlobals[318] = 4;
    PspDeleteExternalServerSiloState(Object);
    return (unsigned int)ApiSets;
  }
  v12 = PsAttachSiloToCurrentThread(Object);
  v13 = PsGetServerSiloGlobals((__int64)Object);
  v13[117] = 0LL;
  v14 = DbgkpInitializePhase1SiloState((__int64)(v13 + 117));
  ApiSets = 0;
  if ( v14 < 0 )
  {
    ApiSets = v14;
  }
  PsDetachSiloFromCurrentThread(v12);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  v15 = PspNotifyServerSiloCreation((__int64)Object);
  v16 = v15;
  if ( v15 >= 0 )
  {
    return 0LL;
  }
  PsTerminateServerSilo(Object, v15);
  return v16;
}
