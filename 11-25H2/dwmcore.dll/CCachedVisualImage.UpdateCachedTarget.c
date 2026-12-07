/*
 * XREFs of ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 * Callers:
 *     ?CreateHDRCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?CreateMonitorCachedTarget@CCachedVisualImage@@IEAAJPEAPEAVCCachedTarget@1@@Z
 *     ?CreateSDRCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@1@@Z
 *     ??0CCachedTarget@CCachedVisualImage@@QEAA@PEAV1@PEAVIRenderTargetBitmap@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?clear@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?FindExistingCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetViewboxCurrentValue@CCachedVisualImage@@IEBA?AUD2D_RECT_F@@XZ
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?IsRectEmptyOrInvalid@@YA_NPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NAEBVRenderTargetInfo@@@Z
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NUD2D_SIZE_U@@@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::UpdateCachedTarget(
        CCachedVisualImage *this,
        const struct RenderTargetInfo *a2,
        enum DXGI_COLOR_SPACE_TYPE a3,
        struct CCachedVisualImage::CCachedTarget **a4)
{
  bool v9; // zf
  __m128 v10; // xmm2
  struct D2D_SIZE_U v11; // r8
  __int64 **ExistingCachedTarget; // rax
  CCachedVisualImage::CCachedTarget *v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rax
  bool IsHDR; // al
  int Device; // eax
  unsigned int v19; // edi
  __int64 v20; // rdx
  const struct CResourceTag *v21; // rax
  CCachedVisualImage::CCachedTarget *v22; // rax
  int v23; // r8d
  int v24; // eax
  int v25; // esi
  struct IRenderTargetBitmap *v26; // [rsp+40h] [rbp-29h] BYREF
  struct CD3DDevice *v27; // [rsp+48h] [rbp-21h] BYREF
  struct D2D_SIZE_U v28; // [rsp+50h] [rbp-19h] BYREF
  CCachedVisualImage::CCachedTarget *v29[2]; // [rsp+58h] [rbp-11h] BYREF
  struct D2D_RECT_F v30; // [rsp+68h] [rbp-1h] BYREF
  struct D2D_RECT_F v31; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  *a4 = 0LL;
  if ( *((_DWORD *)this + 36) )
  {
    return 2147500033LL;
  }
  ++CCachedVisualImage::s_CVIEnsureBitmapCount;
  (*(void (__fastcall **)(char *, struct D2D_SIZE_U *))(*((_QWORD *)this + 10) + 32LL))((char *)this + 80, &v28);
  v9 = *((_QWORD *)this + 17) == 0LL;
  v30 = 0LL;
  if ( v9 || !v28.width || !v28.height )
  {
    std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::clear((CCachedVisualImage::CCachedTarget ***)this + 23);
    return 2291662987LL;
  }
  if ( *((_BYTE *)this + 2018) )
  {
    *(_QWORD *)&v30.left = 0LL;
    v30.bottom = (float)(int)v28.height;
    v30.right = (float)(int)v28.width;
  }
  else
  {
    v10 = (__m128)_mm_loadu_si128((const __m128i *)CCachedVisualImage::GetViewboxCurrentValue(this, &v31));
    LODWORD(v30.left) = v10.m128_i32[0];
    LODWORD(v30.bottom) = _mm_shuffle_ps(v10, v10, 255).m128_u32[0];
    LODWORD(v30.top) = _mm_shuffle_ps(v10, v10, 85).m128_u32[0];
    LODWORD(v30.right) = _mm_shuffle_ps(v10, v10, 170).m128_u32[0];
  }
  if ( !IsRectEmptyOrInvalid(&v30.left) )
  {
    CCachedVisualImage::RemoveInvalidTargets(this, v11);
    CCachedVisualImage::RemoveInvalidTargets(this, a2);
    ExistingCachedTarget = (__int64 **)CCachedVisualImage::FindExistingCachedTarget(this, a2, a3);
    v13 = (CCachedVisualImage::CCachedTarget *)ExistingCachedTarget;
    if ( ExistingCachedTarget )
    {
      v14 = CCachedVisualImage::CCachedTarget::Update(ExistingCachedTarget, &v30, *((_DWORD *)this + 42), a2);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1774LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
          (const char *)(unsigned int)v14);
        return v15;
      }
      goto LABEL_26;
    }
    v27 = 0LL;
    v16 = *((_QWORD *)this + 9);
    v26 = 0LL;
    (*(void (__fastcall **)(char *, struct D2D_RECT_F *))(v16 + 24))((char *)this + 72, &v31);
    IsHDR = RenderTargetInfo::IsHDR(a2);
    LODWORD(v31.right) = a3;
    LODWORD(v31.left) = IsHDR ? 10 : 87;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v27);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)a2, &v27);
    v19 = Device;
    if ( Device >= 0 )
    {
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v26);
      v21 = (const struct CResourceTag *)(*(__int64 (__fastcall **)(CCachedVisualImage *, CCachedVisualImage::CCachedTarget **))(*(_QWORD *)this + 200LL))(
                                           this,
                                           v29);
      Device = CD3DDevice::CreateRenderTargetBitmap(
                 (__int64)v27,
                 v21,
                 &v28,
                 (struct PixelFormatInfo *)&v31,
                 a2,
                 0,
                 &v26);
      v19 = Device;
      if ( Device >= 0 )
      {
        v22 = (CCachedVisualImage::CCachedTarget *)operator new(0x40uLL);
        if ( v22 )
        {
          v13 = CCachedVisualImage::CCachedTarget::CCachedTarget(v22, this, v26);
        }
        else
        {
          v13 = 0LL;
        }
        v23 = *((_DWORD *)this + 42);
        v29[0] = v13;
        v24 = CCachedVisualImage::CCachedTarget::Update((__int64 **)v13, &v30, v23, a2);
        v25 = v24;
        if ( v24 >= 0 )
        {
          std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::emplace_back<std::unique_ptr<CCachedVisualImage::CCachedTarget>>(
            (__int64)this + 184,
            v29);
          std::unique_ptr<CCachedVisualImage::CCachedTarget>::~unique_ptr<CCachedVisualImage::CCachedTarget>(v29);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v26);
          wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v27);
LABEL_26:
          *a4 = v13;
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1810LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
          (const char *)(unsigned int)v24);
        std::unique_ptr<CCachedVisualImage::CCachedTarget>::~unique_ptr<CCachedVisualImage::CCachedTarget>(v29);
        v19 = v25;
LABEL_24:
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v26);
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v27);
        return v19;
      }
      v20 = 1801LL;
    }
    else
    {
      v20 = 1793LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
      (const char *)(unsigned int)Device);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1763LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
    (const char *)0x8898008BLL);
  return 2291662987LL;
}
