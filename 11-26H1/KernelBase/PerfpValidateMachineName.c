/*
 * XREFs of PerfpValidateMachineName @ 0x180094304
 * Callers:
 *     PerfpGetOrCreateQuery @ 0x1800929D8 (PerfpGetOrCreateQuery.c)
 *     PerfpAddOrRemoveCounter @ 0x1800944DC (PerfpAddOrRemoveCounter.c)
 * Callees:
 *     StringCbLengthW @ 0x1800941C0 (StringCbLengthW.c)
 */

_BOOL8 __fastcall PerfpValidateMachineName(unsigned int *a1, unsigned int a2, char a3)
{
  unsigned int *v4; // rax
  __int64 v5; // rcx

  if ( a3 )
    v4 = a1;
  else
    v4 = (unsigned int *)((char *)a1 + a2 - 16);
  if ( a2 < 0x10 )
    return 0LL;
  if ( ((unsigned __int8)v4 & 7) != 0 )
    return 0LL;
  if ( a2 < *v4 )
    return 0LL;
  v5 = v4[2];
  return (v5 & 1) == 0
      && (unsigned int)v5 < a2
      && v4[3] <= a2 - (unsigned int)v5
      && StringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v5), v4[3], 0LL) >= 0;
}
