/*
 * XREFs of PmTableSignatureCompareRoutine @ 0x140024120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmTableSignatureCompareRoutine(_RTL_AVL_TABLE *a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v3 = a2[6];
  v4 = a3[6];
  if ( v4 <= v3 )
    return 2 - (unsigned int)(v4 < v3);
  else
    return 0LL;
}
