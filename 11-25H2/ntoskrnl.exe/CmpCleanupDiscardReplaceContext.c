/*
 * XREFs of CmpCleanupDiscardReplaceContext
 * Callers:
 *     CmDeleteLayeredKey
 *     CmpCleanupLightWeightUoWData
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 * Callees:
 *     CmpCleanupDiscardReplacePost
 *     CmpEnumerateAllHigherLayerKcbs
 */

void __fastcall CmpCleanupDiscardReplaceContext(ULONG_PTR *a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rdi

  v4 = *a1;
  if ( v4 )
  {
    v5 = a1 + 2;
    if ( (_QWORD *)*v5 != v5 )
    {
      CmpEnumerateAllHigherLayerKcbs(
        v4,
        (__int64)CmpCleanupDiscardReplacePre,
        (__int64)CmpCleanupDiscardReplacePost,
        a2,
        (__int64)a1,
        1,
        0);
      if ( (_QWORD *)*v5 != v5 )
      {
        CmpCleanupDiscardReplacePost(*a1, a2, (__int64)a1);
      }
    }
  }
}
