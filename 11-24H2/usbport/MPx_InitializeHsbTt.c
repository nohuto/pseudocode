/*
 * XREFs of MPx_InitializeHsbTt @ 0x180028E74
 * Callers:
 *     USBPORT_InitializeTT @ 0x18003CE00 (USBPORT_InitializeTT.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x180027C98 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     init_tt @ 0x18002DC54 (init_tt.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPx_InitializeHsbTt(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rsi
  int v5; // eax
  unsigned int v7; // ecx
  _DWORD *Pool2; // rax
  _DWORD *v9; // rdx
  __int64 v10; // rax
  int v11; // ecx
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _DWORD *); // rax
  __int64 v13; // rcx

  v2 = 0;
  v3 = (_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  v5 = *(_DWORD *)(a1 + 1320);
  if ( (v5 & 0x10) == 0 )
    return 0LL;
  if ( (v5 & 0x400) != 0 )
    v7 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 688LL);
  else
    v7 = USB2LIB_TtContextSize;
  if ( !v7 || a2 == -88 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, v7, 1885500277LL);
    v9 = Pool2;
    if ( Pool2 )
    {
      *v3 = Pool2;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 1096);
        v11 = 6;
        if ( *(_DWORD *)(v10 + 32) >= 0x12Cu )
        {
          v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(v10 + 744);
          if ( v12 )
            v11 = v12(*(_QWORD *)(a1 + 1088), *(_QWORD *)(a1 + 5264), v9);
        }
        return (unsigned int)USBPORT_MiniportStatus_TO_NtStatus(v11);
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 5264) + 8LL;
        *Pool2 = 1953784428;
        init_tt(v13, Pool2 + 2);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
