/*
 * XREFs of ??1CPropertyPointerArray@@QEAA@XZ
 * Callers:
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     _CAPONode::CAPONode_::_1_::dtor$10
 *     _CAPONode::CAPONode_::_1_::dtor$11
 *     _CAPONode::CAPONode_::_1_::dtor$12
 *     _CAPONode::CAPONode_::_1_::dtor$13
 *     _CAPONode::CAPONode_::_1_::dtor$6
 *     _CAPONode::CAPONode_::_1_::dtor$7
 *     _CAPONode::CAPONode_::_1_::dtor$8
 *     _CAPONode::CAPONode_::_1_::dtor$9
 *     _CAudioProcessor::ActivateAPO_::_1_::dtor$2
 *     _CAudioProcessor::ActivateAPO_::_1_::dtor$3
 *     _CProcessingData::CopyAPOList_::_1_::dtor$10
 *     _CProcessingData::CopyAPOList_::_1_::dtor$11
 *     _CProcessingData::CopyAPOList_::_1_::dtor$12
 *     _CProcessingData::CopyAPOList_::_1_::dtor$13
 *     _CProcessingData::CopyAPOList_::_1_::dtor$14
 *     _CProcessingData::CopyAPOList_::_1_::dtor$7
 *     _CProcessingData::CopyAPOList_::_1_::dtor$8
 *     _CProcessingData::CopyAPOList_::_1_::dtor$9
 * Callees:
 *     <none>
 */

void __fastcall CPropertyPointerArray::~CPropertyPointerArray(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    free(v1);
  }
}
