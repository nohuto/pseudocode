/*
 * XREFs of sub_140A965F4
 * Callers:
 *     sub_14090C404
 * Callees:
 *     SddlpFree
 */

void __fastcall sub_140A965F4(__int64 a1)
{
  if ( a1 )
  {
    SddlpFree(*(void **)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 8) = 0;
  }
}
