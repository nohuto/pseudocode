/*
 * XREFs of TtmpStopCallout
 * Callers:
 *     TtmiSessionDeviceListWorker
 *     TtmpCallAssignedToTerminal
 *     TtmpCallSetBuiltinPanelState
 *     TtmpCallSetDisplayState
 *     TtmpCallSetInputMode
 *     TtmpUpdatePrimaryDisplayWnf
 * Callees:
 *     memset_0
 *     NtPowerInformation
 *     TtmiLogCalloutStop
 *     TtmpAcquireSessionLock
 *     TtmpGetCalloutTagFromCalloutType
 */

BOOLEAN __fastcall TtmpStopCallout(__int64 a1, int a2)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  int CalloutTagFromCalloutType; // eax
  __int64 v7; // r10
  int InputBuffer; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+38h] [rbp-60h]
  char v11; // [rsp+88h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    memset_0(&InputBuffer, 0, 0x60uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    InputBuffer = 21;
    v11 = 1;
    v10 = v3;
    NtPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
  }
  CalloutTagFromCalloutType = TtmpGetCalloutTagFromCalloutType(*(_DWORD *)(a1 + 16));
  TtmiLogCalloutStop(
    *(_DWORD *)(v7 + 16),
    *(_DWORD *)(v7 + 72),
    *(_QWORD *)(v7 + 24),
    CalloutTagFromCalloutType,
    a2,
    v4);
  return TtmpAcquireSessionLock();
}
