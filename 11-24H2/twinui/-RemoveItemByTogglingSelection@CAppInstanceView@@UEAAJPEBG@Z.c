/*
 * XREFs of ?RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z @ 0x180293AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::RemoveItemByTogglingSelection(CAppInstanceView *this, const unsigned __int16 *a2)
{
  return CAppInstanceView::_OnItemActivated((char *)this - 80, a2, 0LL, 2LL);
}
