/*
 * XREFs of PerfpCompareInstances @ 0x18015F4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpCompareInstances(_RTL_AVL_TABLE *a1, PVOID a2, __int64 *a3)
{
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // eax

  v5 = _wcsicmp(*(const wchar_t **)(*(_QWORD *)a2 + 40LL), *(const wchar_t **)(*a3 + 40));
  if ( v5 >= 0 )
  {
    if ( v5 > 0 )
      return 1LL;
    if ( __CFSHR__(*(_DWORD *)(*(_QWORD *)a2 + 32LL), 2) )
      return 2LL;
    v6 = *a3;
    if ( __CFSHR__(*(_DWORD *)(*a3 + 32), 2) )
      return 2LL;
    v7 = *(_DWORD *)(*(_QWORD *)a2 + 76LL);
    if ( *(_DWORD *)(v6 + 76) <= v7 )
      return 2 - (unsigned int)(*(_DWORD *)(v6 + 76) < v7);
  }
  return 0LL;
}
