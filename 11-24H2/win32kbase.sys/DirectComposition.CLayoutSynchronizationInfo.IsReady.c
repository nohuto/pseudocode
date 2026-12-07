/*
 * XREFs of ?IsReady@CLayoutSynchronizationInfo@DirectComposition@@UEBAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReady@CSynchronizationInfo@DirectComposition@@QEBA_NXZ
 */

_BOOL8 __fastcall DirectComposition::CLayoutSynchronizationInfo::IsReady(
        DirectComposition::CLayoutSynchronizationInfo *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 3);
  return !v1 || DirectComposition::CSynchronizationInfo::IsReady((DirectComposition::CSynchronizationInfo *)(v1 + 24));
}
