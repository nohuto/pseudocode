/*
 * XREFs of ?CheckOcclusionState@CDDisplayRenderTarget@@UEAAJ_N@Z
 * Callers:
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@WEI@EAAJ_N@Z
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@WFA@EAAJ_N@Z
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 *     ?CheckOcclusionState@CDDisplaySwapChain@@UEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 */

__int64 __fastcall CDDisplayRenderTarget::CheckOcclusionState(CDDisplayRenderTarget *this, char a2)
{
  signed __int32 v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rcx
  char v11; // si
  signed __int32 v12; // eax
  int v13; // esi
  signed __int32 v14; // eax

  v4 = CDDisplayRenderTarget::TryEnsureSwapChain((CDDisplayRenderTarget *)((char *)this - 96));
  v8 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x1CEu, 0LL);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
                           `wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
                           v5,
                           v6,
                           v7) )
  {
    if ( v8 != -2147023728 )
    {
      if ( v8 != -2005270526 && v8 != -2003304309 )
      {
        if ( !v8 )
        {
          v13 = *((_DWORD *)this + 8078);
          if ( a2 )
          {
            CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30360);
            *((_BYTE *)this + 32648) = 1;
            if ( v13 == 1 )
            {
              *((_DWORD *)this + 8078) = 2;
            }
            return v8;
          }
          if ( v13 == 1 )
          {
            v14 = CDDisplaySwapChain::CheckOcclusionState((CDDisplaySwapChain *)(*((_QWORD *)this + 15) + 24LL));
            v8 = v14;
            if ( v14 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x23Eu, 0LL);
              return v8;
            }
            if ( v14 == 142213121 )
            {
              return v8;
            }
            *((_DWORD *)this + 8078) = 2;
            CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30360);
            goto LABEL_35;
          }
        }
        return v8;
      }
      return 142213121;
    }
LABEL_37:
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=((void **)this + 12);
    return 142213121;
  }
  v9 = *((_QWORD *)this + 15);
  if ( !v9 )
  {
    return 142213121LL;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( v8 != -2147023728 )
    {
      if ( v8 != -2005270526 && v8 != -2003304309 )
      {
        return v8;
      }
      return 142213121;
    }
    goto LABEL_37;
  }
  if ( *((_DWORD *)this + 8078) == 1 || !*((_DWORD *)g_pComposition + 1623) )
  {
    v11 = 1;
LABEL_12:
    v12 = CDDisplaySwapChain::CheckOcclusionState((CDDisplaySwapChain *)(v9 + 24));
    v8 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x1E0u, 0LL);
      return v8;
    }
    if ( v12 == 142213121 )
    {
      *((_DWORD *)this + 8078) = 1;
      return v8;
    }
    if ( !v11 && v12 != 142213129 )
    {
LABEL_36:
      CDDisplayRenderTarget::UpdateMPOCaps((CDDisplayRenderTarget *)((char *)this + 64));
      return 0;
    }
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30360);
    *((_DWORD *)this + 8078) = 2;
LABEL_35:
    *((_BYTE *)this + 32648) = 1;
    goto LABEL_36;
  }
  v11 = 0;
  if ( a2 )
  {
    goto LABEL_12;
  }
  return v8;
}
