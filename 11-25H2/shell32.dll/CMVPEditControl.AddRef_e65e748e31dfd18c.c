/*
 * XREFs of ?AddRef@CMVPEditControl@@WEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CPropertyControlBase@@UEAAKXZ
 */

__int64 __fastcall CMVPEditControl::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 72));
}
