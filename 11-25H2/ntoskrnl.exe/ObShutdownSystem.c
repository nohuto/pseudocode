/*
 * XREFs of ObShutdownSystem
 * Callers:
 *     PoBroadcastSystemState
 *     PopGracefulShutdown
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExEnumHandleTable
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObCleanupSiloState
 *     ObfDereferenceObject
 *     ObMakeTemporaryObject
 *     ObpDeleteSymbolicLinkName
 *     ObpShutdownTraceLoggingProvider
 *     ObReferenceObjectByName
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 *     RtlInitUnicodeString
 */

NTSTATUS __fastcall ObShutdownSystem(int a1)
{
  __int64 v1; // r12
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _EJOB *v9; // rax
  volatile __int64 *ServerSiloGlobals; // rax
  char *v12; // rbx
  unsigned __int64 *v13; // r15
  unsigned int v14; // esi
  unsigned int v15; // r14d
  unsigned int v16; // ecx
  char *v17; // r10
  char *v18; // rdi
  char *v19; // rdx
  unsigned __int64 *v20; // r9
  unsigned __int64 *v21; // r13
  struct _OBJECT_TYPE *v22; // rax
  char v23; // cl
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v25; // r14
  char *v26; // rax
  signed __int64 v27; // rax
  signed __int64 v28; // rdx
  signed __int64 v29; // rtt
  char *v30; // rcx
  PVOID *v31; // rcx
  __int64 v32; // [rsp+30h] [rbp-48h]
  __int64 v33; // [rsp+40h] [rbp-38h]
  struct _OBJECT_TYPE *v34; // [rsp+50h] [rbp-28h]
  char *v35; // [rsp+58h] [rbp-20h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-18h] BYREF
  int v37; // [rsp+C0h] [rbp+48h]
  unsigned int v38; // [rsp+C8h] [rbp+50h]
  PVOID Object; // [rsp+D0h] [rbp+58h] BYREF
  char *v40; // [rsp+D8h] [rbp+60h]

  v1 = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      LODWORD(Object) = 0;
      return ExEnumHandleTable(
               (unsigned int *)PsInitialSystemProcess[1].KernelTime,
               (char (__fastcall *)(__int64, __int64 *, __int64, __int64))ObpShutdownCloseHandleProcedure,
               (__int64 *)&Object,
               0LL);
    }
    else
    {
      v2 = ObpTypeObjectType;
      Object = 0LL;
      DestinationString = 0LL;
      v3 = *(_QWORD **)ObpTypeObjectType;
      while ( v3 != v2 )
      {
        v4 = v3 + 10;
        v3 = (_QWORD *)*v3;
        Object = v4;
        ObMakeTemporaryObject(v4);
      }
      RtlInitUnicodeString(&DestinationString, L"DosDevices");
      if ( (int)ObReferenceObjectByName(
                  (unsigned __int64)&DestinationString,
                  64LL,
                  0LL,
                  0,
                  (POBJECT_TYPE)ObpSymbolicLinkObjectType,
                  0,
                  0LL,
                  (PADAPTER_OBJECT *)&Object) >= 0 )
      {
        ObMakeTemporaryObject(Object);
        ObfDereferenceObject(Object);
      }
      RtlInitUnicodeString(&DestinationString, L"Global");
      if ( (int)ObReferenceObjectByName(
                  (unsigned __int64)&DestinationString,
                  64LL,
                  0LL,
                  0,
                  (POBJECT_TYPE)ObpSymbolicLinkObjectType,
                  0,
                  0LL,
                  (PADAPTER_OBJECT *)&Object) >= 0 )
      {
        ObMakeTemporaryObject(Object);
        ObfDereferenceObject(Object);
      }
      RtlInitUnicodeString(&DestinationString, L"GLOBALROOT");
      if ( (int)ObReferenceObjectByName(
                  (unsigned __int64)&DestinationString,
                  64LL,
                  0LL,
                  0,
                  (POBJECT_TYPE)ObpSymbolicLinkObjectType,
                  0,
                  0LL,
                  (PADAPTER_OBJECT *)&Object) >= 0 )
      {
        ObMakeTemporaryObject(Object);
        ObfDereferenceObject(Object);
      }
      v9 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v6, v5, v7, v8);
      ServerSiloGlobals = (volatile __int64 *)PsGetServerSiloGlobals(v9);
      ObCleanupSiloState(ServerSiloGlobals);
      ObfDereferenceObject(ObpRootDirectoryObject);
      ObfDereferenceObject(ObpDirectoryObjectType);
      ObfDereferenceObject(ObpSymbolicLinkObjectType);
      ObfDereferenceObject(ObpTypeDirectoryObject);
      return ObfDereferenceObject(ObpTypeObjectType);
    }
  }
  else
  {
    v12 = (char *)ObpRootDirectoryObject;
    v37 = 1;
    v13 = 0LL;
    v14 = 1;
    v15 = 1;
    if ( ObpRootDirectoryObject )
    {
LABEL_15:
      while ( 2 )
      {
        v16 = 0;
LABEL_16:
        v38 = v16;
        if ( v16 < 0x25 )
        {
          v17 = &v12[8 * v16];
          v40 = v17;
          v18 = v17;
          while ( 1 )
          {
            while ( 1 )
            {
              v19 = *(char **)v18;
              v20 = v13;
              if ( !*(_QWORD *)v18 )
              {
                v16 = v38 + 1;
                goto LABEL_16;
              }
              v21 = (unsigned __int64 *)*((_QWORD *)v19 + 1);
              v22 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)v21
                                                                                              - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v21 - 48) >> 8)];
              v23 = *((_BYTE *)v21 - 22);
              v34 = v22;
              if ( (v23 & 2) != 0 )
              {
                v1 = (__int64)v21 - ObpInfoMaskToOffset[v23 & 3] - 48;
                v22 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)v21
                                                                                                - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v21 - 48) >> 8)];
              }
              if ( !v13 )
              {
                break;
              }
              v1 = 0LL;
              if ( v21 == v13 && (v13 = 0LL, v15 > v14) )
              {
                v18 = v17;
                v37 = v14;
                v15 = v14;
              }
              else
              {
                v13 = 0LL;
                v18 = *(char **)v18;
                if ( v21 != v20 )
                {
                  v13 = v20;
                }
              }
            }
            if ( v22 == ObpTypeObjectType )
            {
              v18 = *(char **)v18;
            }
            else
            {
              if ( v22 == ObpDirectoryObjectType )
              {
                ++v14;
                v12 = (char *)*((_QWORD *)v19 + 1);
                v1 = 0LL;
                goto LABEL_15;
              }
              CurrentThread = KeGetCurrentThread();
              v25 = (signed __int64 *)(v21 - 4);
              --CurrentThread->KernelApcDisable;
              v26 = (char *)KeAbPreAcquire((__int64)(v21 - 4), 0LL);
              v35 = v26;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v21 - 8, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v21 - 4, v26, (__int64)(v21 - 4));
                v26 = v35;
              }
              if ( v26 )
              {
                v26[10] = 1;
              }
              *((_BYTE *)v21 - 21) &= ~0x10u;
              _m_prefetchw(v25);
              v27 = *v25;
              v28 = *v25 - 16;
              if ( (*v25 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v28 = 0LL;
              }
              if ( (v27 & 2) != 0 || (v29 = *v25, v29 != _InterlockedCompareExchange64(v25, v28, v27)) )
              {
                ExfReleasePushLock(v21 - 4);
              }
              KeAbPostRelease((ULONG_PTR)(v21 - 4));
              KeLeaveCriticalRegion();
              v30 = *(char **)v18;
              if ( *(v21 - 5) )
              {
                v15 = v37;
                v18 = *(char **)v18;
              }
              else
              {
                *(_QWORD *)v18 = *(_QWORD *)v30;
                ExFreePoolWithTag(v30, 0);
                if ( (v34->TypeInfo.ObjectTypeFlags & 8) == 0 )
                {
                  LOBYTE(v33) = 0;
                  LODWORD(v32) = v34->TypeInfo.PoolType;
                  guard_dispatch_icall_no_overrides((__int64)v21, 2LL, 0LL, 0LL, 0LL, v21 - 1, v32, 0LL, v33);
                }
                if ( v34 == ObpSymbolicLinkObjectType )
                {
                  v37 = v14;
                  v15 = v14;
                  ObpDeleteSymbolicLinkName((__int64)v21);
                  v18 = v40;
                }
                else
                {
                  v15 = v37;
                }
                ExFreePoolWithTag(*(PVOID *)(v1 + 16), 0);
                *(_QWORD *)(v1 + 16) = 0LL;
                *(_DWORD *)(v1 + 8) = 0;
                *(_QWORD *)v1 = 0LL;
                ObfDereferenceObject(v21);
                ObfDereferenceObject(v12);
              }
              v17 = v40;
            }
            v1 = 0LL;
          }
        }
        --v14;
        if ( (*(v12 - 22) & 2) != 0 )
        {
          v31 = (PVOID *)&v12[-ObpInfoMaskToOffset[*(v12 - 22) & 3] - 48];
        }
        else
        {
          v31 = 0LL;
        }
        v13 = (unsigned __int64 *)v12;
        v12 = (char *)*v31;
        if ( *v31 )
        {
          continue;
        }
        break;
      }
    }
    return ObpShutdownTraceLoggingProvider();
  }
}
