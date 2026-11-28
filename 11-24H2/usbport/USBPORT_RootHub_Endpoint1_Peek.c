/*
 * XREFs of USBPORT_RootHub_Endpoint1_Peek @ 0x18001CB1C
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x18001C5E4 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPdoExt @ 0x18001D600 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_GetRootHubPortStatus @ 0x18001D6AC (USBPORT_GetRootHubPortStatus.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1_Peek(__int64 a1, ULONG_PTR a2, _DWORD *a3, unsigned int *a4)
{
  int v7; // ebx
  ULONG_PTR v8; // r14
  KIRQL v9; // cl
  __int64 RootHubPdoExt; // rax
  __int64 v11; // r13
  unsigned int v12; // esi
  unsigned int i; // r15d
  __int64 v14; // rdx
  __int64 RootHubPortStatus; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _DWORD v21[18]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+78h] [rbp+10h] BYREF

  v21[0] = 0;
  v7 = 1;
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2336));
  if ( (*(_DWORD *)(v8 + 1332) & 2) != 0 || (*(_DWORD *)(v8 + 1328) & 0x10) != 0 || (*(_DWORD *)(v8 + 1676) & 0x40) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2336), v9);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2336), v9);
    RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
    v11 = RootHubPdoExt;
    if ( RootHubPdoExt )
    {
      v12 = (*(unsigned __int8 *)(*(_QWORD *)(RootHubPdoExt + 1064) + 2LL) >> 3) + 1;
      if ( !a3 || *a4 < v12 )
        return 2;
      memset(a3, 0, *a4);
      if ( (*(_DWORD *)(v8 + 1332) & 2) != 0 )
        goto LABEL_23;
      for ( i = 1; ; ++i )
      {
        v14 = i - 1;
        if ( (unsigned int)v14 >= *(unsigned __int8 *)(*(_QWORD *)(v11 + 1064) + 2LL) )
          break;
        v23 = 0;
        LOWORD(v14) = i;
        RootHubPortStatus = (int)USBPORT_GetRootHubPortStatus(v8, v14, &v23);
        v16 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v16 + 40) )
        {
          v17 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v17 = 829124709;
          *(_QWORD *)(v17 + 8) = v23;
          *(_QWORD *)(v17 + 24) = i;
          *(_QWORD *)(v17 + 16) = RootHubPortStatus;
        }
        if ( (_DWORD)RootHubPortStatus )
          return 2;
        if ( (v23 & 0x10000) != 0
          || (v23 & 0x20000) != 0
          || (v23 & 0x40000) != 0
          || (v23 & 0x80000) != 0
          || (v23 & 0x100000) != 0 )
        {
          a3[(unsigned __int64)i >> 5] |= 1 << (i & 0x1F);
          v7 = 0;
        }
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v8 + 1096) + 328LL))(
             *(_QWORD *)(v8 + 1088),
             v21) )
      {
        return 2;
      }
      if ( (v21[0] & 0x10000) != 0 || (v21[0] & 0x20000) != 0 )
      {
        *a3 |= 1u;
        v7 = 0;
      }
      else if ( v7 )
      {
        goto LABEL_23;
      }
      *a4 = v12;
LABEL_23:
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_QWORD *)(v19 + 16) = *a4;
        *(_QWORD *)(v19 + 24) = v7;
        *(_DWORD *)v19 = 845901925;
        *(_QWORD *)(v19 + 8) = a3;
      }
      return (unsigned int)v7;
    }
  }
  return 1LL;
}
