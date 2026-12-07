/*
 * XREFs of ?LockAndRead@CD2DBitmap@@UEBAXPEBVID2DContextOwner@@@Z
 * Callers:
 *     ?LockAndRead@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBAXPEBVID2DContextOwner@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?DebugInspectTexture@@YAJPEAUID3D11Texture2D@@I@Z
 *     ?FlushD2D@CD2DContext@@UEAAJPEBVID2DContextOwner@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD2DBitmap::LockAndRead(CD2DBitmap *this, const struct ID2DContextOwner *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  signed __int32 v6; // eax
  struct ID3D11Texture2D *v7; // rcx
  signed __int32 v8; // eax

  if ( (*((_DWORD *)this + 26) & 0x400000) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetImpl'::`2'::impl);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070005, 0xAEu, 0LL);
  }
  else
  {
    if ( a2 )
    {
      v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 9) + 40LL))((char *)this - 72);
      v6 = CD2DContext::FlushD2D((CD2DContext *)(v4 + 16), a2, v5);
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xA3u, 0LL);
      }
    }
    v7 = (struct ID3D11Texture2D *)*((_QWORD *)this + 4);
    if ( v7 )
    {
      v8 = DebugInspectTexture(v7, *((_DWORD *)this + 40));
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xA8u, 0LL);
      }
    }
  }
}
