/*
 * XREFs of MPf_StartController @ 0x1800289E8
 * Callers:
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 *     USBPORT_ResumeUsbController @ 0x18003791C (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOn @ 0x180038AC8 (USBPORT_TurnUsbControllerOn.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_StartController(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r9d
  void *v6; // rdi
  __int64 i; // rdx
  void *v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdx

  v5 = 5;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 128LL) )
  {
    *(_BYTE *)(a2 + 69) = 0;
    if ( (a3 & 1) != 0 )
      *(_BYTE *)(a2 + 69) = 1;
    if ( (a3 & 2) != 0 )
      *(_DWORD *)(a1 + 1328) |= 0x2000u;
    v6 = *(void **)(a2 + 56);
    if ( v6 )
      memset(v6, 0, *(unsigned int *)(*(_QWORD *)(a1 + 1096) + 92LL));
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 76); i = (unsigned int)(i + 1) )
    {
      v8 = *(void **)(a2 + 8 * i + 80);
      if ( v8 )
        memset(v8, 0, *(unsigned int *)(*(_QWORD *)(a1 + 1096) + 4 * i + 652));
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)(a1 + 1096) + 128LL))(
           *(_QWORD *)(a1 + 1088),
           a2,
           a3,
           5LL);
  }
  *(_DWORD *)(a1 + 1328) &= ~0x2000u;
  *(_BYTE *)(a2 + 69) = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
    *(_DWORD *)v10 = 1414754413;
    *(_QWORD *)(v10 + 8) = v5;
  }
  return (unsigned int)v5;
}
