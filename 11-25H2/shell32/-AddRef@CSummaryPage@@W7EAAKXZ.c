/*
 * XREFs of ?AddRef@CSummaryPage@@W7EAAKXZ @ 0x180280380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSummaryPage::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 8));
}
