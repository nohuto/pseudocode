/*
 * XREFs of ?SetDropSourceEnterpriseId@CDefView@@UEAAJPEBG@Z @ 0x1802EF7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetDropSourceEnterpriseId(CDefView *this, const unsigned __int16 *a2)
{
  return CDVDropTarget::SetDropSourceEnterpriseId((CDefView *)((char *)this + 472), a2);
}
