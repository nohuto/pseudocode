/*
 * XREFs of ??1?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAA@XZ
 * Callers:
 *     _CAudioProcessor2::CAudioProcessor2_::_1_::dtor$2
 *     _CAudioProcessor2::CAudioProcessor2_::_1_::dtor$3
 *     _CAudioProcessor::CAudioProcessor_::_1_::dtor$2
 *     _CAudioProcessor::CAudioProcessor_::_1_::dtor$3
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 */

// attributes: thunk
void __fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::~CAtlList<CAPONode *,CAPONodeTraits>(__int64 a1)
{
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((LPCRITICAL_SECTION)a1);
}
