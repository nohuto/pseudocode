/*
 * XREFs of Controller_StopIdleSynchronous @ 0x1400106C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Controller_StopIdleSynchronous(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rsi
  int v6; // edx
  int v7; // ebx

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002B8C0);
  LOBYTE(v4) = 1;
  v5 = *(_QWORD *)(v3 + 24);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _QWORD, int, const char *))(WdfFunctions_01015
                                                                                                  + 3504))(
         WdfDriverGlobals,
         *(_QWORD *)(v5 + 16),
         v4,
         0LL,
         3528,
         "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
  if ( v7 >= 0 )
  {
    *a2 = 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      1,
      96,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      v5);
  }
  return (unsigned int)v7;
}
