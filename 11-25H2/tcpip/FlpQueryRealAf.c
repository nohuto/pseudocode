/*
 * XREFs of FlpQueryRealAf @ 0x140107070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpQueryRealAf(__int64 a1)
{
  unsigned __int16 v1; // r8

  v1 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 72) + 1176LL) != 1
    && (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 1176LL) == 11
     || *(_DWORD *)(*(_QWORD *)(a1 + 72) + 1176LL) == 13
     || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 72) + 1176LL) - 14) <= 1) )
  {
    return 2;
  }
  return v1;
}
