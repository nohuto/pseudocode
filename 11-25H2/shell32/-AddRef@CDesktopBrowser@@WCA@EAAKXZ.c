/*
 * XREFs of ?AddRef@CDesktopBrowser@@WCA@EAAKXZ @ 0x1804C8930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 32));
}
