/*
 * XREFs of ?Snapshot@CCachedVisualImage@@IEAAJXZ
 * Callers:
 *     ?PerformQueuedRenderSnapshots@CComposition@@QEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?ContainsDisplaySpecificContent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?erase@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?IsHardwareProtected@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsHDR@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NUD2D_SIZE_U@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CCachedVisualImage::Snapshot(CCachedVisualImage *this)
{
  CDisplayManager *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  struct IRenderTargetBitmap *v7; // rdi
  struct D2D_SIZE_U *v8; // rax
  struct D2D_SIZE_U v9; // rdx
  char *v10; // rax
  char v11; // r13
  CCachedVisualImage::CCachedTarget **v12; // rbx
  char v13; // r12
  CCachedVisualImage::CCachedTarget *v14; // r15
  __int64 v15; // rcx
  struct IRenderTargetBitmap *v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl) )
  {
    return CCachedVisualImage::SnapshotWebColorSpaces(this);
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3)) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &VISUALTREEREMOTING_SKIP_RENDER_ON_SERVER,
        v4,
        1u,
        &v19);
    }
    *((_BYTE *)this + 2017) = 1;
    *((_QWORD *)this + 251) = *(_QWORD *)(*(__int64 (__fastcall **)(char *, _EVENT_DATA_DESCRIPTOR *))(*((_QWORD *)this + 10) + 32LL))(
                                           (char *)this + 80,
                                           &v19);
  }
  else
  {
    CDisplayManager::GetPrimaryAdapterLuid(v3, &v17);
    *((_QWORD *)&v17 + 1) = 0xFFFFFFFFLL;
    v18 = 0LL;
    v5 = **((_QWORD **)g_pComposition + 82);
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)(v5 + 8) + 24LL))(v5 + 8, &v19);
      v17 = *(_OWORD *)v6;
      v18 = *(_QWORD *)(v6 + 16);
    }
    v16 = 0LL;
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v16);
    if ( (int)CCachedVisualImage::EnsureRenderTargetBitmap(
                (struct D2D_SIZE_U *)this,
                (const struct RenderTargetInfo *)&v17,
                &v16) >= 0 )
    {
      v7 = v16;
      v8 = (struct D2D_SIZE_U *)(*(__int64 (__fastcall **)(char *, _EVENT_DATA_DESCRIPTOR *))(*((_QWORD *)v16 + 1) + 32LL))(
                                  (char *)v16 + 8,
                                  &v19);
      v9 = *v8;
      *((struct D2D_SIZE_U *)this + 251) = *v8;
      CCachedVisualImage::RemoveInvalidTargets(this, v9);
      v10 = (char *)this + 184;
      v11 = 0;
      v12 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 23);
      v13 = 0;
      while ( 1 )
      {
        if ( v12 == *((CCachedVisualImage::CCachedTarget ***)this + 24) )
        {
          if ( !v11 )
          {
            if ( v13 )
            {
              v15 = *((_QWORD *)g_pComposition + 82);
              if ( *(_BYTE *)(v15 + 751) )
              {
                LODWORD(v18) = *(_DWORD *)(v15 + 732);
                v19.Ptr = 0LL;
                wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&v19);
                CCachedVisualImage::EnsureRenderTargetBitmap(
                  (struct D2D_SIZE_U *)this,
                  (const struct RenderTargetInfo *)&v17,
                  (struct IRenderTargetBitmap **)&v19);
                wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
              }
            }
          }
          *((_BYTE *)this + 2017) = 1;
          goto LABEL_27;
        }
        v14 = *v12;
        if ( *((struct IRenderTargetBitmap **)*v12 + 1) != v7 )
        {
          if ( *((_BYTE *)v14 + 56) )
          {
            goto LABEL_15;
          }
          if ( !CCachedVisualImage::CCachedTarget::ContainsDisplaySpecificContent(*v12)
            && !(unsigned __int8)CCachedVisualImage::CCachedTarget::IsHardwareProtected(v14)
            && !CCachedVisualImage::CCachedTarget::IsHDR(v14) )
          {
            break;
          }
        }
        if ( CCachedVisualImage::CCachedTarget::IsHDR(v14) )
        {
          v11 = 1;
        }
        else if ( *((_BYTE *)v14 + 57) )
        {
          v13 = 1;
        }
        ++v12;
LABEL_16:
        v10 = (char *)this + 184;
      }
      v10 = (char *)this + 184;
LABEL_15:
      v12 = (CCachedVisualImage::CCachedTarget **)*std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::erase(
                                                     (__int64)v10,
                                                     &v19,
                                                     (__int64)v12);
      goto LABEL_16;
    }
LABEL_27:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v16);
  }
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
