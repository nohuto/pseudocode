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
  unsigned int v7; // ebx
  __int64 v8; // rcx
  char v9; // si
  signed __int32 v11; // eax
  int v12; // esi
  signed __int32 v13; // eax

  v4 = CDDisplayRenderTarget::TryEnsureSwapChain((CDDisplayRenderTarget *)((char *)this - 96));
  v7 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x1AFu, 0LL);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetImpl'::`2'::impl,
          v5,
          v6) )
  {
    if ( v7 != -2147023728 )
    {
      if ( v7 != -2005270526 && v7 != -2003304309 )
      {
        if ( v7 )
        {
          return v7;
        }
        v12 = *((_DWORD *)this + 8274);
        if ( a2 )
        {
          CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30728);
          *((_BYTE *)this + 33432) = 1;
          if ( v12 == 1 )
          {
            *((_DWORD *)this + 8274) = 2;
          }
          return v7;
        }
        if ( v12 != 1 )
        {
          return v7;
        }
        v13 = CDDisplaySwapChain::CheckOcclusionState((CDDisplaySwapChain *)(*((_QWORD *)this + 14) + 24LL));
        v7 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x21Fu, 0LL);
          return v7;
        }
        if ( v13 == 142213121 )
        {
          return v7;
        }
        *((_DWORD *)this + 8274) = 2;
        CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30728);
        goto LABEL_36;
      }
      return 142213121;
    }
LABEL_38:
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=((void **)this + 11);
    return 142213121;
  }
  v8 = *((_QWORD *)this + 14);
  if ( v8 )
  {
    if ( (v7 & 0x80000000) == 0 )
    {
      if ( *((_DWORD *)this + 8274) == 1 || !*((_DWORD *)g_pComposition + 1625) )
      {
        v9 = 1;
      }
      else
      {
        v9 = 0;
        if ( !a2 )
        {
          return v7;
        }
      }
      v11 = CDDisplaySwapChain::CheckOcclusionState((CDDisplaySwapChain *)(v8 + 24));
      v7 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1C1u, 0LL);
        return v7;
      }
      if ( v11 == 142213121 )
      {
        *((_DWORD *)this + 8274) = 1;
        return v7;
      }
      if ( !v9 && v11 != 142213129 )
      {
LABEL_37:
        CDDisplayRenderTarget::UpdateMPOCaps((CDirectFlipInfo **)this + 8);
        return 0;
      }
      CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30728);
      *((_DWORD *)this + 8274) = 2;
LABEL_36:
      *((_BYTE *)this + 33432) = 1;
      goto LABEL_37;
    }
    if ( v7 != -2147023728 )
    {
      if ( v7 != -2005270526 && v7 != -2003304309 )
      {
        return v7;
      }
      return 142213121;
    }
    goto LABEL_38;
  }
  return 142213121LL;
}
