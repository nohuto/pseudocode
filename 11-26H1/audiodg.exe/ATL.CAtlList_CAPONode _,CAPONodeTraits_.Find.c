/*
 * XREFs of ?Find@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@AEBQEAVCAPONode@@PEAU3@@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?DeactivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     wil::details::lambda_call__lambda_861696dff2ba2cee206248c27b0a9d72___::_lambda_call__lambda_861696dff2ba2cee206248c27b0a9d72___
 * Callees:
 *     <none>
 */

__int64 **__fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(__int64 ***a1, _QWORD **a2)
{
  __int64 **i; // r9

  for ( i = *a1; ; i = (__int64 **)*i )
  {
    if ( !i )
    {
      return 0LL;
    }
    if ( *i[2] == **a2 )
    {
      break;
    }
  }
  return i;
}
