/*
 * XREFs of ??1?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     _CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo_::_1_::dtor$0
 *     _CPipeInstance::CreateDevicePipeInstance_::_1_::dtor$0
 *     _CPipeInstance::CreateFormatConverterPipeInstance_::_1_::dtor$0
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$0
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$0
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXXZ
 */

// attributes: thunk
void __fastcall ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::~CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>(
        __int64 a1)
{
  ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll(a1);
}
