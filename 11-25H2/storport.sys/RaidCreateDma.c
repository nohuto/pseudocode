/*
 * XREFs of RaidCreateDma
 * Callers:
 *     RaidCreateAdapter
 * Callees:
 *     <none>
 */

void __fastcall RaidCreateDma(_OWORD *a1)
{
  if ( a1 )
  {
    *a1 = 0LL;
    a1[1] = 0LL;
  }
}
