/*
 * XREFs of EtwTimeProfileReset
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     EtwpTimeProfileStart
 *     KeStopProfile
 */

__int64 EtwTimeProfileReset()
{
  __int64 result; // rax

  result = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 2) != 0 )
  {
    KeStopProfile((ULONG_PTR)EtwpProfileObject);
    return EtwpTimeProfileStart();
  }
  return result;
}
