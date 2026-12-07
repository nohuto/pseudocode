/*
 * XREFs of ?CheckOcclusionState@CLegacyRenderTarget@@UEAAJ_N@Z
 * Callers:
 *     ?CheckOcclusionState@CLegacyRenderTarget@@WEI@EAAJ_N@Z
 *     ?CheckOcclusionState@CLegacyRenderTarget@@WFA@EAAJ_N@Z
 * Callees:
 *     ??1CFailFastError@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 *     ?GetPresentError@CLegacyRenderTarget@@AEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::CheckOcclusionState(CLegacyRenderTarget *this, char a2)
{
  CLegacyRenderTarget *v2; // r14
  signed __int32 v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int32 v9; // edi
  char IsEnabled; // al
  int v11; // esi
  int PresentError; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  __int64 v16; // rax
  int v18; // [rsp+30h] [rbp-18h] BYREF
  __int64 v19; // [rsp+38h] [rbp-10h]

  v2 = (CLegacyRenderTarget *)((char *)this - 96);
  v5 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 12) + 240LL))((char *)this - 96);
  v9 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F68, 4u, v5, 0x10Fu, 0LL);
LABEL_21:
    if ( v9 == -2003304442 )
    {
      if ( *((_QWORD *)this + 13) )
      {
        (*(void (__fastcall **)(char *))(*((_QWORD *)this + 8) + 232LL))((char *)this + 64);
      }
      return 142213121;
    }
    return v9;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
                v6,
                v7,
                v8);
  v11 = *((_DWORD *)this + 8072);
  if ( IsEnabled )
  {
    if ( v11 != 1 && *((_DWORD *)g_pComposition + 1623) && !a2 )
    {
      return v9;
    }
    PresentError = CLegacyRenderTarget::GetPresentError(v2);
    v18 = g_hrNoHardwareDeviceOverride;
    v13 = *((_QWORD *)this + 13);
    g_hrNoHardwareDeviceOverride = PresentError;
    v19 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v13 + 24) + 336LL))(v13 + 24);
    v9 = v14;
    if ( v14 >= 0 )
    {
      if ( v14 == 142213121 )
      {
        *((_DWORD *)this + 8072) = 1;
      }
      else
      {
        (*(void (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)this + 48LL))(this);
        *((_DWORD *)this + 8072) = 2;
        *((_BYTE *)this + 32632) = 1;
        CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 64));
        v9 = 0;
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F68, 4u, v14, 0x11Cu, 0LL);
    }
    CFailFastError::~CFailFastError((CFailFastError *)&v18);
    goto LABEL_21;
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)this + 48LL))(this);
    *((_BYTE *)this + 32632) = 1;
    if ( v11 == 1 )
    {
      *((_DWORD *)this + 8072) = 2;
    }
    return v9;
  }
  if ( v11 != 1 )
  {
    return v9;
  }
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 13) + 24LL) + 336LL))(*((_QWORD *)this + 13) + 24LL);
  v9 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F68, 4u, v15, 0x143u, 0LL);
    goto LABEL_21;
  }
  if ( v15 != 142213121 )
  {
    v16 = *(_QWORD *)this;
    *((_DWORD *)this + 8072) = 2;
    (*(void (__fastcall **)(CLegacyRenderTarget *))(v16 + 48))(this);
    *((_BYTE *)this + 32632) = 1;
    CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 64));
    return 0;
  }
  return v9;
}
