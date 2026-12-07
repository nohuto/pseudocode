/*
 * XREFs of ?FindAPOInList@CAudioProcessor@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?AddAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CAudioProcessor::FindAPOInList(__int64 a1, _QWORD **a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx

  v4 = *a2;
  *a4 = *a2;
  while ( v4 )
  {
    v5 = (_QWORD *)*v4;
    *a4 = *v4;
    v6 = (_QWORD *)v4[2];
    if ( *v6 == a3 )
    {
      *a4 = v4;
      return v6;
    }
    v4 = v5;
  }
  *a4 = 0LL;
  return 0LL;
}
