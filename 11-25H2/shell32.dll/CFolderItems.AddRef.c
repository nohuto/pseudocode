/*
 * XREFs of ?AddRef@CFolderItems@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CRatingsControl@@UEAAKXZ
 */

__int64 __fastcall CFolderItems::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 8));
}
