/*
 * XREFs of ?PresentRateSupportsOverlay@CGlobalCompositionSurfaceInfo@@UEAA_NXZ
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CGlobalCompositionSurfaceInfo::PresentRateSupportsOverlay(CGlobalCompositionSurfaceInfo *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 331) )
  {
    v1 = CCommonRegistryData::OverlayMinFPSToKeep;
  }
  else
  {
    v4 = *((_QWORD *)this + 39);
    if ( v4 )
    {
      v5 = *((_QWORD *)g_pComposition + 42);
      if ( v5 >= v4
        && v5 - v4 <= g_qpcFrequency.QuadPart
                    * (unsigned __int64)(unsigned int)CCommonRegistryData::OverlayDebounceTimeMs
                    / 0x3E8 )
      {
        return 0;
      }
    }
    v1 = CCommonRegistryData::OverlayMinFPSToEnable;
  }
  if ( !v1 )
  {
    return 1;
  }
  v2 = *((_QWORD *)this + 4);
  v6 = 0;
  NtQueryCompositionSurfaceFrameRate(v2, (__int64)&v6);
  return v6 >= v1;
}
