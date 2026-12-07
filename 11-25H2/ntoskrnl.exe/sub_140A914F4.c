/*
 * XREFs of sub_140A914F4
 * Callers:
 *     sub_1409092D4
 * Callees:
 *     SddlpFree
 */

void __fastcall sub_140A914F4(__int64 a1)
{
  if ( a1 )
  {
    SddlpFree(*(void **)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 8) = 0;
  }
}
