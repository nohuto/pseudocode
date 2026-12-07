/*
 * XREFs of DifUpdatePluginState
 * Callers:
 *     VfNotifyVerifierOfEvent
 * Callees:
 *     memset_0
 *     MmManagePartitionMemoryInformation
 */

__int64 DifUpdatePluginState()
{
  __int64 result; // rax

  result = HIDWORD(VfRuleClasses);
  if ( (VfRuleClasses & 0x8000000000LL) != 0 && DifpSystemPartition )
  {
    memset_0(&DifpSPMemoryInfo, 0, 0xF0uLL);
    dword_140E28C84 = -1;
    dword_140E28C88 = -1;
    result = MmManagePartitionMemoryInformation((ULONG **)&DifpSystemPartition, (__int64)&DifpSPMemoryInfo);
    if ( (int)result >= 0 )
    {
      DifpLwSPAvailableSystemPages = qword_140E28CB8;
      result = (unsigned int)DifiPluginControlNumerator
             * (qword_140E28CB8
              / (unsigned __int64)(unsigned int)DifiPluginControlDenominator);
      DifpLwSPAllowedSPPages = result;
    }
  }
  return result;
}
