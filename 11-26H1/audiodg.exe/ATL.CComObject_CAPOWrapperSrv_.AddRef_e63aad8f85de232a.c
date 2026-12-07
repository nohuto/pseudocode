/*
 * XREFs of ?AddRef@?$CComObject@VCAPOWrapperSrv@@@ATL@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CComObject@VCAudioProcessor2@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComObject<CAPOWrapperSrv>::AddRef(__int64 a1)
{
  return ATL::CComObject<CAudioProcessor2>::AddRef(a1 - 24);
}
