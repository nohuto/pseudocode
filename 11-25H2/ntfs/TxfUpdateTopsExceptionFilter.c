/*
 * XREFs of TxfUpdateTopsExceptionFilter @ 0x1400557D0
 * Callers:
 *     TxfCreateNewRMGuid @ 0x140106DAC (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14028478C (TxfConvertRmPoliciesToClfsPolicies.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x14002B3F0 (NtfsCorruptionBreakPointTest.c)
 */

__int64 __fastcall TxfUpdateTopsExceptionFilter(__int64 a1, int **a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // edx
  int v6; // edi

  v3 = 0;
  v5 = **a2;
  if ( NtfsStatusDebugFlags
    && v5 != 294
    && v5
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741608
    && v5 != -1073741802
    && v5 != -1073741807
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x330B09u);
  }
  v6 = **a2;
  NtfsCorruptionBreakPointTest(a1, v6);
  if ( v6 == -1073741608 )
    return 1LL;
  LOBYTE(v3) = v6 == -1073741432;
  return v3;
}
