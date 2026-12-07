/*
 * XREFs of ?InsertAfter@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCAPONode@@@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 * Callees:
 *     ?AddTail@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?NewNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCAPONode@@PEAV312@1@Z
 */

__int64 *__fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::InsertAfter(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 *result; // rax

  if ( !a2 )
  {
    return ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddTail(a1, a3);
  }
  result = ATL::CAtlList<CAPONode *,CAPONodeTraits>::NewNode((__int64)a1, a3, (__int64)a2, *a2);
  if ( *a2 )
  {
    *(_QWORD *)(*a2 + 8) = result;
  }
  else
  {
    a1[1] = result;
  }
  *a2 = (__int64)result;
  return result;
}
