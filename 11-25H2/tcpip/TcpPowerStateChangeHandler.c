/*
 * XREFs of TcpPowerStateChangeHandler @ 0x14011F6F4
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x14012C930 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpTimerPowerStateChangeHandler @ 0x14011F7B4 (TcpTimerPowerStateChangeHandler.c)
 *     McTemplateK0qqqqx_EtwWriteTransfer @ 0x14014C8EC (McTemplateK0qqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpPowerStateChangeHandler(unsigned int a1)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // ebp
  KIRQL v4; // bl
  unsigned __int64 v5; // rsi
  int v6; // edx
  int v7; // ecx
  int v8; // r8d

  if ( (byte_1402338A3 & 0x10) != 0 )
  {
    v2 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v4 = v2;
    v5 = TcpQueryMicrosecondCount(LockArray_high, 1) / 0x3E8;
    KeLowerIrql(v4);
    if ( (byte_1402338A3 & 0x10) != 0 )
      McTemplateK0qqqqx_EtwWriteTransfer(v7, v6, v8, 1, a1, LockArray_high, v5, MEMORY[0xFFFFF78000000008]);
  }
  return TcpTimerPowerStateChangeHandler(a1);
}
