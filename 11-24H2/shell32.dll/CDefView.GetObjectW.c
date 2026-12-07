/*
 * XREFs of ?GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CDefView::GetObjectW(CDefView *this, struct _ITEMID_CHILD **a2, unsigned int a3)
{
  return CDefView::Item((CDefView *)((char *)this - 16), a3, a2);
}
