/*
 * XREFs of ?AddTail@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?InsertAfter@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCAPONode@@@Z
 * Callees:
 *     ?GetFreeNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAXXZ
 */

_QWORD *__fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddTail(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _QWORD *v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // rax
  _QWORD *result; // rax

  v2 = a1[1];
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetFreeNode((__int64)a1);
  v5 = (_QWORD *)a1[4];
  v6 = *v5;
  v5[2] = *a2;
  a1[4] = v6;
  v5[1] = v2;
  *v5 = 0LL;
  ++a1[2];
  v7 = (_QWORD *)a1[1];
  if ( v7 )
  {
    *v7 = v5;
  }
  else
  {
    *a1 = v5;
  }
  result = v5;
  a1[1] = v5;
  return result;
}
