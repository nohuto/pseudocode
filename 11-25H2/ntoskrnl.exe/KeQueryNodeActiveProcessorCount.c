/*
 * XREFs of KeQueryNodeActiveProcessorCount
 * Callers:
 *     ExpGetNodeSubQueueConcurrencyCount
 * Callees:
 *     __security_check_cookie
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KiQuerySubNodeActiveAffinity
 */

ULONG KeQueryNodeActiveProcessorCount(USHORT NodeNumber)
{
  ULONG result; // eax
  ULONG v2; // ebx
  unsigned __int16 v3; // [rsp+20h] [rbp-30h] BYREF
  __int64 v4; // [rsp+28h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h]

  result = 0;
  v5 = 0LL;
  v6 = 0LL;
  v4 = 0LL;
  v3 = 0;
  if ( NodeNumber < (unsigned __int16)KeNumberNodes )
  {
    v2 = 0;
    KeInitializeSchedulerSubNodeEnumerationContext(&v5, *((_QWORD *)&KeNodeBlock + NodeNumber));
    while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v5, &v4) )
    {
      KiQuerySubNodeActiveAffinity(v4, 0LL, &v3);
      v2 += v3;
    }
    return v2;
  }
  return result;
}
