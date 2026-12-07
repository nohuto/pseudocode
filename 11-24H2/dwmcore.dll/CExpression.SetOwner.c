/*
 * XREFs of ?SetOwner@CExpression@@UEAAXPEAVCBaseExpression@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterSources@CExpression@@IEAAXXZ
 */

void __fastcall CExpression::SetOwner(struct CBaseExpression **this, struct CBaseExpression *a2)
{
  if ( this[40] )
  {
    CExpression::UnregisterSources(this);
  }
  this[40] = a2;
}
