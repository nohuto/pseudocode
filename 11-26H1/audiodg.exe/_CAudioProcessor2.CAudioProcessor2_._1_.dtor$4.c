/*
 * XREFs of _CAudioProcessor2::CAudioProcessor2_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 */

void __fastcall CAudioProcessor2::CAudioProcessor2_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::~CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>((_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a2 + 64) + 232LL));
}
