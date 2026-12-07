/*
 * XREFs of ?CheckOcclusionState@CLegacyRenderTarget@@UEAAJ_N@Z
 * Callers:
 *     ?CheckOcclusionState@CLegacyRenderTarget@@WEI@EAAJ_N@Z
 *     ?CheckOcclusionState@CLegacyRenderTarget@@WFA@EAAJ_N@Z
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?GetPresentError@CLegacyRenderTarget@@AEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::CheckOcclusionState(CLegacyRenderTarget *this, __int64 a2, __int64 a3)
{
  CLegacyRenderTarget *v3; // r14
  char v5; // bp
  __int64 (__fastcall *v6)(CLegacyRenderTarget *, __int64, __int64); // rax
  CLegacyRenderTarget *v7; // rcx
  signed __int32 v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int32 v11; // edi
  unsigned __int8 IsEnabled; // al
  int v13; // esi
  int PresentError; // eax
  int v15; // esi
  __int64 v16; // rcx
  signed __int32 v17; // eax
  signed __int32 v19; // eax
  __int64 v20; // rax

  v3 = (CLegacyRenderTarget *)((char *)this - 96);
  v5 = a2;
  v6 = *(__int64 (__fastcall **)(CLegacyRenderTarget *, __int64, __int64))(*((_QWORD *)this - 12) + 232LL);
  v7 = (CLegacyRenderTarget *)((char *)this - 96);
  if ( v6 == CLegacyRenderTarget::EnsureSwapChain )
  {
    v8 = CLegacyRenderTarget::EnsureSwapChain(v7, a2, a3);
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(CLegacyRenderTarget *))v6)(v7);
  }
  v11 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345118, 4u, v8, 0x113u, 0LL);
    goto LABEL_12;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
                v9,
                v10);
  v13 = *((_DWORD *)this + 8270);
  if ( IsEnabled )
  {
    if ( v13 != 1 && *((_DWORD *)g_pComposition + 1625) && !v5 )
    {
      return v11;
    }
    PresentError = CLegacyRenderTarget::GetPresentError(v3);
    v15 = g_hrNoHardwareDeviceOverride;
    v16 = *((_QWORD *)this + 13) + 24LL;
    g_hrNoHardwareDeviceOverride = PresentError;
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 320LL))(v16);
    v11 = v17;
    if ( v17 >= 0 )
    {
      if ( v17 == 142213121 )
      {
        *((_DWORD *)this + 8270) = 1;
      }
      else
      {
        (*(void (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)this + 48LL))(this);
        *((_DWORD *)this + 8270) = 2;
        *((_BYTE *)this + 33424) = 1;
        CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 64));
        v11 = 0;
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345118, 4u, v17, 0x120u, 0LL);
    }
    g_hrNoHardwareDeviceOverride = v15;
    goto LABEL_12;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)this + 48LL))(this);
    *((_BYTE *)this + 33424) = 1;
    if ( v13 == 1 )
    {
      *((_DWORD *)this + 8270) = 2;
    }
  }
  else
  {
    if ( v13 != 1 )
    {
      return v11;
    }
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 13) + 24LL) + 320LL))(*((_QWORD *)this + 13) + 24LL);
    v11 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345118, 4u, v19, 0x147u, 0LL);
LABEL_12:
      if ( v11 == -2003304442 )
      {
        if ( *((_QWORD *)this + 13) )
        {
          (*(void (__fastcall **)(char *))(*((_QWORD *)this + 8) + 232LL))((char *)this + 64);
        }
        return 142213121;
      }
      return v11;
    }
    if ( v19 != 142213121 )
    {
      v20 = *(_QWORD *)this;
      *((_DWORD *)this + 8270) = 2;
      (*(void (__fastcall **)(CLegacyRenderTarget *))(v20 + 48))(this);
      *((_BYTE *)this + 33424) = 1;
      CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 64));
      return 0;
    }
  }
  return v11;
}
