/*
 * XREFs of ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callers:
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?clear@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?ContainsDisplaySpecificContent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?CreateMonitorCachedTarget@CCachedVisualImage@@IEAAJPEAPEAVCCachedTarget@1@@Z
 *     ?erase@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?GetRenderTargetInfo@CCachedTarget@CCachedVisualImage@@QEBA?AVRenderTargetInfo@@XZ
 *     ?GetSingleHDRMonitorTarget@CComposition@@QEBAPEAVIMonitorTarget@@XZ
 *     ?GetSize@CCachedTarget@CCachedVisualImage@@QEBA?BUD2D_SIZE_U@@XZ
 *     ?IsHardwareProtected@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsMultiDisplayAdapter@CRenderTargetManager@@QEBA_NXZ
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CCachedVisualImage::SnapshotWebColorSpaces(CCachedVisualImage *this)
{
  __int64 v2; // r8
  CDisplayManager *v3; // rcx
  CCachedVisualImage::CCachedTarget *v4; // r14
  struct CCachedVisualImage::CCachedTarget *v5; // r15
  struct CCachedVisualImage::CCachedTarget *v6; // r13
  struct CComposition *v7; // rbx
  CComposition *v8; // rcx
  struct IMonitorTarget *SingleHDRMonitorTarget; // rax
  __int64 v10; // rax
  enum DXGI_COLOR_SPACE_TYPE v11; // r8d
  CCachedVisualImage::CCachedTarget *v12; // rcx
  CCachedVisualImage::CCachedTarget **Size; // rax
  CCachedVisualImage::CCachedTarget **v14; // rbx
  CCachedVisualImage::CCachedTarget *v15; // rdi
  CCachedVisualImage::CCachedTarget *v16; // r12
  _QWORD *v17; // rax
  struct CCachedVisualImage::CCachedTarget *v19; // [rsp+30h] [rbp-50h] BYREF
  CCachedVisualImage::CCachedTarget *v20; // [rsp+38h] [rbp-48h] BYREF
  struct CCachedVisualImage::CCachedTarget *v21; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v22[24]; // [rsp+48h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+60h] [rbp-20h] BYREF
  int v24; // [rsp+70h] [rbp-10h]
  char v25; // [rsp+74h] [rbp-Ch]
  __int16 v26; // [rsp+75h] [rbp-Bh]
  char v27; // [rsp+77h] [rbp-9h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3)) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &VISUALTREEREMOTING_SKIP_RENDER_ON_SERVER,
        v2,
        1u,
        &v23);
    }
    *((_BYTE *)this + 2017) = 1;
    *((_QWORD *)this + 251) = *(_QWORD *)(*(__int64 (__fastcall **)(char *, _EVENT_DATA_DESCRIPTOR *))(*((_QWORD *)this + 10) + 32LL))(
                                           (char *)this + 80,
                                           &v23);
  }
  else
  {
    if ( !*((_QWORD *)this + 17) )
    {
      std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::clear((CCachedVisualImage::CCachedTarget ***)this + 23);
      goto LABEL_36;
    }
    v20 = 0LL;
    CCachedVisualImage::CreateMonitorCachedTarget(this, &v20);
    v4 = v20;
    v5 = 0LL;
    v21 = 0LL;
    v6 = 0LL;
    v19 = 0LL;
    if ( !v20
      || *(_BYTE *)(CCachedVisualImage::CCachedTarget::GetRenderTargetInfo((__int64)v20, (__int64)&v23) + 20)
      && (v7 = g_pComposition,
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl),
          CRenderTargetManager::IsMultiDisplayAdapter(*((CRenderTargetManager **)v7 + 82))) )
    {
      CDisplayManager::GetPrimaryAdapterLuid(v3, &v23);
      v23.Size = -1;
      v24 = 0;
      v23.Reserved = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      if ( v4 )
      {
        if ( *((_BYTE *)v4 + 57) )
        {
          goto LABEL_11;
        }
      }
      CCachedVisualImage::UpdateCachedTarget(
        this,
        (const struct RenderTargetInfo *)&v23,
        DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709,
        &v21);
      v5 = v21;
      if ( v21 )
      {
        if ( *((_BYTE *)v21 + 57) )
        {
LABEL_11:
          SingleHDRMonitorTarget = CComposition::GetSingleHDRMonitorTarget(v8);
          if ( SingleHDRMonitorTarget )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*((_QWORD *)SingleHDRMonitorTarget + 1) + 24LL))(
                    (__int64)SingleHDRMonitorTarget + 8,
                    v22);
            v11 = DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709;
            v24 = *(_DWORD *)(v10 + 16);
          }
          else
          {
            v24 = 1065353216;
            v11 = DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709;
          }
          CCachedVisualImage::UpdateCachedTarget(this, (const struct RenderTargetInfo *)&v23, v11, &v19);
          v6 = v19;
        }
      }
    }
    if ( v4 )
    {
      v12 = v4;
    }
    else if ( v5 )
    {
      v12 = v5;
    }
    else
    {
      if ( !v6 )
      {
        goto LABEL_36;
      }
      v12 = v6;
    }
    Size = (CCachedVisualImage::CCachedTarget **)CCachedVisualImage::CCachedTarget::GetSize(v12, &v19);
    v14 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 23);
    v15 = *Size;
    v20 = v15;
    v19 = v15;
    while ( v14 != *((CCachedVisualImage::CCachedTarget ***)this + 24) )
    {
      v16 = *v14;
      if ( *v14 == v4
        || v16 == v5
        || v16 == v6
        || !*((_BYTE *)v16 + 56)
        && (v17 = (_QWORD *)CCachedVisualImage::CCachedTarget::GetSize(*v14, &v21),
            *v17 == __PAIR64__(HIDWORD(v20), (unsigned int)v15))
        && (CCachedVisualImage::CCachedTarget::ContainsDisplaySpecificContent(v16)
         || (unsigned __int8)CCachedVisualImage::CCachedTarget::IsHardwareProtected(v16)) )
      {
        ++v14;
      }
      else
      {
        v14 = (CCachedVisualImage::CCachedTarget **)*std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::erase(
                                                       (__int64)this + 184,
                                                       &v23,
                                                       (__int64)v14);
      }
    }
    *((_QWORD *)this + 251) = v19;
    *((_BYTE *)this + 2017) = 1;
  }
LABEL_36:
  if ( *((_BYTE *)this + 2017) )
  {
    (*(void (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)this + 72LL))(this);
    (*(void (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)this + 224LL))(this);
  }
  else
  {
    *((_BYTE *)this + 2016) = 1;
  }
  return 0LL;
}
