/*
 * XREFs of ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?AlphaChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?EnsureRemoteAppTarget@CTopLevelWindow@@QEAAJPEAVCWindowData@@@Z
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?OnClientGlassUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?RestoreRemoteAppRenderTargetState@CWindowList@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_RemoteAppExtendedFrameTransparency@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_RemoteAppRoundedCornerOpacityFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect@@@details@wil@@QEAA_NXZ
 *     ?CalculateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAXPEAW4DXGI_ALPHA_MODE@@PEAU_D3DCOLORVALUE@@PEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_ServerWindowRounding@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(CTopLevelWindow *this, char a2)
{
  unsigned __int32 v2; // edi
  DXGI_ALPHA_MODE v5; // esi
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // al
  __int64 v9; // rax
  __int64 v10; // rax
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  __int128 v15; // xmm0
  bool v17; // [rsp+30h] [rbp-20h] BYREF
  DXGI_ALPHA_MODE v18; // [rsp+34h] [rbp-1Ch] BYREF
  struct _D3DCOLORVALUE v19; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 103) || !*((_QWORD *)this + 89) )
  {
    return v2;
  }
  v17 = 1;
  v5 = DXGI_ALPHA_MODE_IGNORE;
  *(struct _D3DCOLORVALUE *)&v19.r = 0LL;
  v19.a = 1.0;
  v18 = DXGI_ALPHA_MODE_IGNORE;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_RemoteAppExtendedFrameTransparency>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RAIL_RemoteAppExtendedFrameTransparency>::GetImpl'::`2'::impl) )
  {
    CTopLevelWindow::CalculateRemoteAppRenderTargetOpacity(this, &v18, &v19, &v17);
    v8 = v17;
    v5 = v18;
    goto LABEL_23;
  }
  v9 = *((_QWORD *)this + 89);
  if ( *(_QWORD *)(v9 + 424) || (*(_BYTE *)(v9 + 737) & 0x40) == 0 || (*(_DWORD *)(v9 + 120) & 0x200000) != 0 )
  {
    v19.a = 0.0;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_ServerWindowRounding>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RAIL_ServerWindowRounding>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 8) > 5 )
    {
      goto LABEL_14;
    }
    v10 = *((_QWORD *)this + 28);
    if ( !v10 || *(float *)(v10 + 272) == 0.0 )
    {
      goto LABEL_14;
    }
    v19.a = 0.0039215689;
  }
  v5 = DXGI_ALPHA_MODE_PREMULTIPLIED;
LABEL_14:
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_RemoteAppRoundedCornerOpacityFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RAIL_RemoteAppRoundedCornerOpacityFix>::GetImpl'::`2'::impl) )
  {
    goto LABEL_24;
  }
  v8 = (*((_BYTE *)this + 202) & 1) == 0
    || v5 != *((_DWORD *)this + 208)
    || v19.r != *((float *)this + 209)
    || v19.g != *((float *)this + 210)
    || v19.b != *((float *)this + 211)
    || v19.a != *((float *)this + 212);
LABEL_23:
  if ( v8 )
  {
LABEL_24:
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 103) + 32LL))(
            *((_QWORD *)this + 103),
            (unsigned int)v5);
    v2 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x18A9u, 0LL);
      return v2;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, struct _D3DCOLORVALUE *))(**((_QWORD **)this + 103) + 72LL))(
            *((_QWORD *)this + 103),
            &v19);
    v2 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x18AAu, 0LL);
      return v2;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect>::GetImpl'::`2'::impl) )
    {
      if ( a2 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                + 6)
                                                              + 32LL)
                                                + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                     + 6)
                                                                   + 32LL));
        v2 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x18B0u, 0LL);
          return v2;
        }
      }
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                            + 32LL)
                                              + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                   + 6)
                                                                 + 32LL));
      v2 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x18B5u, 0LL);
        return v2;
      }
    }
    v15 = *(__int128 *)&v19.r;
    *((_BYTE *)this + 202) |= 1u;
    *((_DWORD *)this + 208) = v5;
    *(_OWORD *)((char *)this + 836) = v15;
  }
  return v2;
}
