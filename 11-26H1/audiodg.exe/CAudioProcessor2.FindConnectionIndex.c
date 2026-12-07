/*
 * XREFs of ?FindConnectionIndex@CAudioProcessor2@@AEAAJAEBV?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@PEBVCConnectionNode@@AEA_K@Z
 * Callers:
 *     ?AddAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAudioProcessor2::FindConnectionIndex(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rcx

  v4 = 0LL;
  if ( !a2[1] )
  {
    return 2289827866LL;
  }
  while ( *(_QWORD *)(*a2 + 8 * v4) != a3 )
  {
    if ( (unsigned __int64)++v4 >= a2[1] )
    {
      return 2289827866LL;
    }
  }
  *a4 = v4;
  return 0LL;
}
