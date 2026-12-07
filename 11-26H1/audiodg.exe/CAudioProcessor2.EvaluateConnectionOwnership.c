/*
 * XREFs of ?EvaluateConnectionOwnership@CAudioProcessor2@@AEAAJPEAVCConnectionNode@@@Z
 * Callers:
 *     ?AddAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     ?FindConnectionInProcessorList@CAudioProcessor2@@IEAAPEAVCConnectionNode@@_K@Z
 *     ?InsertAfter@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAAJPEAVCConnectionNode@@0@Z
 *     ?Remove@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAAJPEAVCConnectionNode@@@Z
 */

__int64 __fastcall CAudioProcessor2::EvaluateConnectionOwnership(CAudioProcessor2 *this, struct CConnectionNode *a2)
{
  unsigned int v4; // ebx
  ATL::CAtlException *v7; // rbx
  ATL::CAtlException *v8; // [rsp+20h] [rbp-18h] BYREF

  try
  {
    v4 = 0;
    if ( *((CAudioProcessor2 **)a2 + 20) == this )
    {
      if ( !CAudioProcessor2::FindConnectionInProcessorList(this, *((_QWORD *)a2 + 2)) )
      {
        CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::InsertAfter(
          (__int64)this + 232,
          (__int64)a2);
      }
    }
    else
    {
      CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::Remove(
        (__int64)this + 232,
        (__int64)a2);
    }
  }
  catch ( ATL::CAtlException *v8 )
  {
    v7 = v8;
    if ( *(_DWORD *)v8 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    return *(unsigned int *)v7;
  }
  return v4;
}
