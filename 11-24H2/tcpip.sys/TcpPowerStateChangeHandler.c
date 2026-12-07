/*
 * XREFs of TcpPowerStateChangeHandler
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine
 * Callees:
 *     McTemplateK0qqqqx_EtwWriteTransfer
 *     TcpQueryMicrosecondCount
 *     TcpTimerPowerStateChangeHandler
 */

void __fastcall TcpPowerStateChangeHandler(int a1)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // ebp
  KIRQL v4; // bl
  unsigned __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  if ( (unk_1402339C3 & 0x10) != 0 )
  {
    v2 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v4 = v2;
    v5 = TcpQueryMicrosecondCount(LockArray_high, 1) / 0x3E8;
    KeLowerIrql(v4);
    if ( (unk_1402339C3 & 0x10) != 0 )
    {
      McTemplateK0qqqqx_EtwWriteTransfer(v7, v6, v8, 1, a1, LockArray_high, v5, SharedUserData.InterruptTime.LowPart);
    }
  }
  TcpTimerPowerStateChangeHandler(a1);
}
