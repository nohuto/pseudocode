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
  __int64 v3; // rbp
  int v4; // eax
  unsigned int i; // r14d
  char v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r15
  unsigned int *v10; // rbx
  __int16 Ulong; // ax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  char v15; // bl
  signed __int32 v17[8]; // [rsp+0h] [rbp-58h] BYREF
  int v18; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400702C0)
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
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 4u, 4u, 0x65u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, a1);
  }
  v4 = *(_DWORD *)(v2 + 736);
  *(_BYTE *)(v2 + 868) = 0;
  if ( (v4 & 0x20000000) == 0 )
  {
    for ( i = 0; i < *(_DWORD *)(v3 + 16); ++i )
    {
      v6 = 0;
      if ( KeGetCurrentIrql() == 2 )
      {
        v7 = *(_QWORD *)(v3 + 8);
        if ( *(_BYTE *)(v7 + 1161) )
        {
          Controller_LowerAndTrackIrql((_QWORD *)v7);
          v6 = 1;
        }
      }
      v8 = *(_QWORD *)(v3 + 48);
      v9 = 120LL * i;
      DynamicLock_Acquire(*(_QWORD *)(v8 + v9 + 24));
      *(_BYTE *)(v8 + v9 + 32) = v6;
      v10 = (unsigned int *)(16LL * i + *(_QWORD *)(v3 + 40));
      Ulong = XilRegister_ReadUlong(*(_QWORD *)(v2 + 88), v10);
      v12 = *(_QWORD *)(v2 + 88);
      v13 = Ulong & 0xC200;
      v18 = v13;
      if ( *(_BYTE *)(*(_QWORD *)(v12 + 8) + 1161LL) )
      {
        Register_WriteSecureMmio(v12, (__int64)v10, 2, &v18);
      }
      else
      {
        *v10 = v13;
        _InterlockedOr(v17, 0);
      }
      v14 = *(_QWORD *)(v3 + 48);
      v15 = *(_BYTE *)(v14 + v9 + 32);
      *(_BYTE *)(v14 + v9 + 32) = 0;
      LOBYTE(v4) = DynamicLock_Release(*(_QWORD *)(v14 + v9 + 24));
      if ( v15 )
      {
        LOBYTE(v4) = Controller_RaiseAndTrackIrql(*(_QWORD *)(v3 + 8));
      }
    }
  }
  return v4;
}
