/*
 * XREFs of ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 * Callers:
 *     ?DisableIndependentFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJXZ
 *     ?GetRenderingRealization@CGlobalCompositionSurfaceInfo@@UEAAPEAVIBitmapRealization@@XZ
 *     ?SetIndependentFlipNotify@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_N@Z
 * Callees:
 *     ?IsCompositionThread@@YA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 *     __security_check_cookie
 *     McTemplateU0t_EventWriteTransfer
 *     McTemplateU0xxq_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(CGlobalCompositionSurfaceInfo *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  CComposition *v4; // rcx
  int CompositionSurfaceRenderingRealization; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  signed __int32 updated; // eax
  unsigned int v10; // [rsp+20h] [rbp-1A8h]
  _DWORD v11[4]; // [rsp+30h] [rbp-198h] BYREF
  __int64 v12; // [rsp+40h] [rbp-188h]
  unsigned int v13; // [rsp+48h] [rbp-180h]
  int v14; // [rsp+198h] [rbp-30h]

  v2 = 0;
  v3 = 0;
  memset_0(v11, 0, 0x178uLL);
  if ( IsCompositionThread(v4) )
  {
    CompositionSurfaceRenderingRealization = NtQueryCompositionSurfaceRenderingRealization(
                                               *((_QWORD *)this + 4),
                                               (__int64)v11);
    if ( CompositionSurfaceRenderingRealization < 0 )
    {
      v3 = CompositionSurfaceRenderingRealization | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        0LL,
        0,
        CompositionSurfaceRenderingRealization | 0x10000000,
        0x1E7u,
        0LL);
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x8000000) != 0 )
      {
        v10 = v13;
        McTemplateU0xxq_EventWriteTransfer(
          v6,
          &CompSurfInfo_ForceUpdateRealization_Start,
          *((_QWORD *)this + 5),
          v12,
          v10);
      }
      if ( (unsigned int)(v11[0] - 2) <= 1 && v11[1] == *((_DWORD *)this + 10) && v11[2] == *((_DWORD *)this + 11) )
      {
        v7 = *((_QWORD *)this + 17);
        if ( !v7 || v7 == v12 )
        {
          v14 |= 0x400u;
          *((_BYTE *)this + 96) = 1;
          updated = CGlobalCompositionSurfaceInfo::ProcessSurfaceUpdateInternal(
                      this,
                      (const struct CSM_SURFACE_UPDATE_ *)v11);
          v3 = updated;
          if ( updated < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x203u, 0LL);
          }
          *((_BYTE *)this + 96) = 0;
          v2 = 1;
        }
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0t_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &CompSurfInfo_ForceUpdateRealization_Stop,
          v2);
      }
    }
  }
  return v3;
}
