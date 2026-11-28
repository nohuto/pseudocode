/*
 * XREFs of USBPORT_RootHub_PowerUsb2Port @ 0x18003A814
 * Callers:
 *     USBPORT_RootHub_PortRequest @ 0x18003A56C (USBPORT_RootHub_PortRequest.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPdoExt @ 0x18001D600 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x18001DDD4 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_FindCompanionControllers @ 0x18003EF64 (USBPORT_FindCompanionControllers.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_RootHub_PowerUsb2Port(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // r14
  unsigned __int16 v3; // bp
  __int64 v5; // r8
  unsigned __int16 v6; // r12
  __int64 v7; // rcx
  unsigned int *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // r13
  ULONG_PTR v15; // r15
  ULONG_PTR v17; // [rsp+70h] [rbp+8h]
  __int64 CompanionControllers; // [rsp+80h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_GetRootHubPdoExt(a1);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 2003841074;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  CompanionControllers = USBPORT_FindCompanionControllers(a1, 0LL);
  v8 = (unsigned int *)CompanionControllers;
  v9 = 0;
  if ( CompanionControllers )
  {
    while ( v9 < *v8 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      v11 = *(_QWORD *)&v8[2 * v9 + 2];
      if ( *(_QWORD *)(v10 + 40) )
      {
        v12 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v12 = 1128494960;
        *(_QWORD *)(v12 + 8) = v11;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      v17 = *(_QWORD *)(v11 + 64);
      USBPORT_AssertSig(v17, *(_DWORD *)v17, 0x4F444648u);
      v13 = USBPORT_RefRootHubPdo(v11, 0x10u);
      v14 = (_QWORD *)v13;
      if ( v13 )
      {
        v15 = *(_QWORD *)(v13 + 64);
        USBPORT_AssertSig(v15, *(_DWORD *)v15, 0x4F445052u);
        if ( *(_DWORD *)(v15 + 64) == 1 )
        {
          do
          {
            if ( v6 >= *(unsigned __int8 *)(*(_QWORD *)(v15 + 1064) + 2LL) )
              break;
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v17 + 1096) + 344LL))(*(_QWORD *)(v17 + 1088), ++v6);
          }
          while ( *(_DWORD *)(v15 + 64) == 1 );
          v8 = (unsigned int *)CompanionControllers;
        }
        USBPORT_DerefRootHubPdo(v11, v14, 16);
        v6 = 0;
      }
      ++v9;
    }
    v3 = a2;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 344LL))(*(_QWORD *)(v2 + 1088), v3);
  if ( v8 )
    ExFreePoolWithTag(v8, 0x70627375u);
  return 0LL;
}
