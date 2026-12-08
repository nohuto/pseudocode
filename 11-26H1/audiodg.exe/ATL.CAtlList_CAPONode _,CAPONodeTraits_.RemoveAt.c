/*
 * XREFs of ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?DeactivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?DeactivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 *     wil::details::lambda_call__lambda_861696dff2ba2cee206248c27b0a9d72___::_lambda_call__lambda_861696dff2ba2cee206248c27b0a9d72___
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 */

void __fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(__int64 **a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // r8
  bool v4; // zf

  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v2 = (__int64 *)*a2;
  if ( a2 == *a1 )
  {
    *a1 = v2;
  }
  else
  {
    *(_QWORD *)a2[1] = v2;
  }
  v3 = (__int64 *)a2[1];
  if ( a2 == a1[1] )
  {
    a1[1] = v3;
  }
  else
  {
    *(_QWORD *)(*a2 + 8) = v3;
  }
  *a2 = (__int64)a1[4];
  a1[4] = a2;
  v4 = a1[2] == (__int64 *)1;
  a1[2] = (__int64 *)((char *)a1[2] - 1);
  if ( v4 )
  {
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((LPCRITICAL_SECTION)a1);
  }
}
