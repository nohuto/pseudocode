/*
 * XREFs of TcpInitializeTcb
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 * Callees:
 *     memset
 */

ULONG __fastcall TcpInitializeTcb(LARGE_INTEGER *SpinLock)
{
  LONG HighPart; // ecx
  __int16 v3; // cx
  __int16 v4; // cx
  char v5; // al
  __int16 v6; // dx
  ULONG result; // eax

  memset(SpinLock, 0, 0x4B8uLL);
  SpinLock[62].HighPart = 3;
  SpinLock[1].QuadPart = 1LL;
  KeInitializeSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart);
  HighPart = SpinLock[94].HighPart;
  SpinLock[15].HighPart |= 1u;
  SpinLock[77].QuadPart = (LONGLONG)&SpinLock[74];
  SpinLock[94].HighPart = TcpGlobalDefaultTemplate & 0xFFFFFF | HighPart & 0xFF000000;
  KeQuerySystemTimePrecise(SpinLock + 109);
  KeQuerySystemTimePrecise(SpinLock + 111);
  WORD2(SpinLock[100].QuadPart) |= 1u;
  SpinLock[143].HighPart = -1;
  SpinLock[15].HighPart &= 0xFFF3FFFF;
  SpinLock[127].QuadPart = 0LL;
  SpinLock[128].QuadPart = 0LL;
  v3 = TcpBatchOptimizationEnabled;
  SpinLock[130].QuadPart = (LONGLONG)&SpinLock[129];
  SpinLock[129].QuadPart = (LONGLONG)&SpinLock[129];
  WORD2(SpinLock[123].QuadPart) = 1;
  v4 = WORD2(SpinLock[100].QuadPart) ^ (WORD2(SpinLock[100].QuadPart) ^ (v3 << 11)) & 0x800;
  v5 = TcpFlowLabelRefresh;
  v6 = v4 ^ (v4 ^ ((_WORD)TcpFlowLabelRefresh << 12)) & 0x1000;
  WORD2(SpinLock[100].QuadPart) = v6;
  if ( (v5 & 1) != 0 )
  {
    WORD2(SpinLock[100].QuadPart) = v6 ^ (v6 ^ ((_WORD)TcpFlowLabelRefreshOnSynRexmit << 13)) & 0x2000;
  }
  _InterlockedAdd64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 7,
    1uLL);
  result = SpinLock[101].LowPart & 0xF1FFFFFF | 0x2000000;
  SpinLock[101].LowPart = result;
  return result;
}
