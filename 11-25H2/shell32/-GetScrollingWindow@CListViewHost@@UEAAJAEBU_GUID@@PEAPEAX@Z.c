/*
 * XREFs of ?GetScrollingWindow@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180216310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::GetScrollingWindow(CListViewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 72, &stru_18061D6D0, a2, a3);
}
