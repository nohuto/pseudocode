/*
 * XREFs of ?InsertDependenciesForConditionalIfExists@CInteractionTracker@@UEAAXAEBUExpressionWalkContext@@PEAVCConditionalExpression@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::InsertDependenciesForConditionalIfExists(
        CInteractionTracker *this,
        const struct ExpressionWalkContext *a2,
        struct CConditionalExpression *a3)
{
  if ( a3 )
  {
    (*(void (__fastcall **)(struct CConditionalExpression *, const struct ExpressionWalkContext *))(*(_QWORD *)a3 + 208LL))(
      a3,
      a2);
  }
}
