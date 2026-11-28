/*
 * XREFs of MPx_InitializeHsbController @ 0x180028D1C
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x180034690 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x180027C98 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     init_tt @ 0x18002DC54 (init_tt.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall MPx_InitializeHsbController(__int64 a1)
{
  int v1; // eax
  __int64 *v2; // r14
  unsigned int v3; // edi
  __int64 v6; // rcx
  int v7; // ebp
  unsigned int v8; // eax
  __int64 Pool2; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // ecx
  __int64 (__fastcall *v13)(_QWORD, __int64); // rax

  v1 = *(_DWORD *)(a1 + 1320);
  v2 = (__int64 *)(a1 + 5264);
  v3 = 0;
  *(_QWORD *)(a1 + 5264) = 0LL;
  if ( (v1 & 0x10) == 0 )
    return 0LL;
  v6 = *(_QWORD *)(a1 + 1096);
  v7 = *(_DWORD *)(v6 + 60) & 0x410;
  if ( (v1 & 0x400) != 0 )
    v8 = *(_DWORD *)(v6 + 684);
  else
    v8 = USB2LIB_HcContextSize;
  if ( !v8 || !v2 )
    return (unsigned int)-1073741811;
  Pool2 = ExAllocatePool2(64LL, v8, 1885500277LL);
  v10 = Pool2;
  if ( Pool2 )
  {
    *v2 = Pool2;
    if ( v7 != 16 )
    {
      if ( v7 == 1040 )
      {
        v11 = *(_QWORD *)(a1 + 1096);
        v12 = 6;
        if ( *(_DWORD *)(v11 + 32) >= 0x12Cu )
        {
          v13 = *(__int64 (__fastcall **)(_QWORD, __int64))(v11 + 752);
          if ( v13 )
            v12 = v13(*(_QWORD *)(a1 + 1088), v10);
        }
        return (unsigned int)USBPORT_MiniportStatus_TO_NtStatus(v12);
      }
      return (unsigned int)-1073741811;
    }
    *(_DWORD *)Pool2 = 1667785324;
    *(_WORD *)(Pool2 + 1040) = 100;
    *(_DWORD *)(Pool2 + 1044) = 7000;
    *(_DWORD *)(Pool2 + 1048) = 2;
    memset((void *)(Pool2 + 8), 0, 0x400uLL);
    init_tt(v10 + 8, v10 + 1056);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
