/*
 * XREFs of KiAbThreadRemoveBoosts
 * Callers:
 *     <none>
 * Callees:
 *     KiAbThreadRemoveBoostsSlow
 */

void __fastcall KiAbThreadRemoveBoosts(struct _KTHREAD *a1, __int64 a2, int a3)
{
  if ( a3 )
  {
    KiAbThreadRemoveBoostsSlow(a1, a2, a3, 0LL);
  }
}
