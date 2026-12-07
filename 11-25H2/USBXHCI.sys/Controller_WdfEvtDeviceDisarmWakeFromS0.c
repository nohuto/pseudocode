/*
 * XREFs of Controller_WdfEvtDeviceDisarmWakeFromS0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Debug_FreAssertMsg
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Register_WriteSecureMmio
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 */

char __fastcall Controller_WdfEvtDeviceDisarmWakeFromS0(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  _UNKNOWN **v4; // rax
  bool v5; // zf
  unsigned int i; // ebp
  char v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r15
  unsigned int *v11; // r14
  __int16 Ulong; // ax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  char v16; // bl
  signed __int32 v18[8]; // [rsp+0h] [rbp-58h] BYREF
  int v19; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400712C0)
                 + 8);
  if ( *(_BYTE *)(v2 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      3609LL);
  }
  v3 = *(_QWORD *)(v2 + 152);
  v4 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = WPP_RECORDER_SF_q(
                   *(PVOID *)(v2 + 72),
                   4u,
                   4u,
                   0x65u,
                   (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                   a1);
  }
  v5 = (*(_QWORD *)(v2 + 736) & 0x20000000LL) == 0;
  *(_BYTE *)(v2 + 868) = 0;
  if ( v5 )
  {
    for ( i = 0; i < *(_DWORD *)(v3 + 16); ++i )
    {
      v7 = 0;
      if ( KeGetCurrentIrql() == 2 )
      {
        v8 = *(_QWORD *)(v3 + 8);
        if ( *(_BYTE *)(v8 + 1161) )
        {
          Controller_LowerAndTrackIrql((_QWORD *)v8);
          v7 = 1;
        }
      }
      v9 = *(_QWORD *)(v3 + 48);
      v10 = 120LL * i;
      DynamicLock_Acquire(*(_QWORD *)(v10 + v9 + 24));
      *(_BYTE *)(v10 + v9 + 32) = v7;
      v11 = (unsigned int *)(*(_QWORD *)(v3 + 40) + 16LL * i);
      Ulong = XilRegister_ReadUlong(*(_QWORD *)(v2 + 88), v11);
      v13 = *(_QWORD *)(v2 + 88);
      v14 = Ulong & 0xC200;
      v19 = v14;
      if ( *(_BYTE *)(*(_QWORD *)(v13 + 8) + 1161LL) )
      {
        Register_WriteSecureMmio(v13, (__int64)v11, 2u, &v19);
      }
      else
      {
        *v11 = v14;
        _InterlockedOr(v18, 0);
      }
      v15 = *(_QWORD *)(v3 + 48);
      v16 = *(_BYTE *)(v10 + v15 + 32);
      *(_BYTE *)(v10 + v15 + 32) = 0;
      LOBYTE(v4) = DynamicLock_Release(*(_QWORD *)(v10 + v15 + 24));
      if ( v16 )
      {
        LOBYTE(v4) = Controller_RaiseAndTrackIrql(*(_QWORD *)(v3 + 8));
      }
    }
  }
  return (char)v4;
}
