/*
 * XREFs of ?GetBrowserWindow@CBandProxy@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CBandProxy::GetBrowserWindow(CBandProxy *this, struct IUnknown **a2)
{
  return CBandProxy::_GetBrowser(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
}
