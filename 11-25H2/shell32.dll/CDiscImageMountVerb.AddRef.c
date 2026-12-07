/*
 * XREFs of ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@COpenControlPanel@@UEAAKXZ
 */

__int64 __fastcall CDiscImageMountVerb::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 120));
}
