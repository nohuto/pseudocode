/*
 * XREFs of ?AddRef@?$CComObject@VCAudioProcessor2@@@ATL@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$CComObject@VCAPOWrapperSrv@@@ATL@@WBA@EAAKXZ
 *     ?AddRef@?$CComObject@VCAPOWrapperSrv@@@ATL@@WBI@EAAKXZ
 *     ?AddRef@?$CComObject@VCAudioProcessor2@@@ATL@@W7EAAKXZ
 * Callees:
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 */

__int64 __fastcall ATL::CComObject<CAudioProcessor2>::AddRef(__int64 a1)
{
  return ATL::SafeIncrementReferenceMultiThread((volatile int *)(a1 + 32));
}
