/*
 * XREFs of ?GetObjectW@CDefView@@UEAAJPEAPEAU_ITEMID_CHILD@@I@Z @ 0x1802E6FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetObjectW(CDefView *this, struct _ITEMID_CHILD **a2, unsigned int a3)
{
  return CDefView::Item((CDefView *)((char *)this - 16), a3, a2);
}
