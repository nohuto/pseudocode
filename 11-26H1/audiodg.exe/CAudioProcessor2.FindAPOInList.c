/*
 * XREFs of ?FindAPOInList@CAudioProcessor2@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?AddAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?DeactivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 */

_QWORD *__fastcall CAudioProcessor2::FindAPOInList(__int64 a1, _QWORD *a2, __int64 a3, _QWORD **a4)
{
  _QWORD *v4; // rdi
  _QWORD *result; // rax

  v4 = (_QWORD *)*a2;
  for ( *a4 = (_QWORD *)*a2; ; v4 = *a4 )
  {
    if ( !v4 )
    {
      *a4 = 0LL;
      return 0LL;
    }
    result = (_QWORD *)*ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(a1, a4);
    if ( *result == a3 )
    {
      break;
    }
  }
  *a4 = v4;
  return result;
}
