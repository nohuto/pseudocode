/*
 * XREFs of NtfsCreateNonpagedFcb @ 0x140219320
 * Callers:
 *     NtfsCreateRootFcb @ 0x140218FE4 (NtfsCreateRootFcb.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsCreateNonpagedFcb(__int64 a1, char a2)
{
  _QWORD *result; // rax

  if ( a2 )
  {
    result = ExAllocateFromLookasideListEx(&NtfsFcbNonpagedIndexLookasideList);
    if ( result )
    {
      *(_DWORD *)result = 18351941;
LABEL_4:
      result[30] = *(_QWORD *)(a1 + 8);
      *((_WORD *)result + 2) = 0;
      result[31] = a1;
      return result;
    }
  }
  else
  {
    result = ExAllocateFromLookasideListEx(&NtfsFcbNonpagedDataLookasideList);
    if ( result )
    {
      *(_DWORD *)result = 25691971;
      goto LABEL_4;
    }
  }
  return 0LL;
}
