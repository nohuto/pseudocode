/*
 * XREFs of ?SetDropSourceEnterpriseId@CDefView@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDropSourceEnterpriseId@CDVDropTarget@@QEAAJPEBG@Z
 */

__int64 __fastcall CDefView::SetDropSourceEnterpriseId(CDefView *this, const unsigned __int16 *a2)
{
  return CDVDropTarget::SetDropSourceEnterpriseId((CDefView *)((char *)this + 472), a2);
}
