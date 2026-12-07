/*
 * XREFs of ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?GetD2DBitmap@CCachedVisualImage@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetDeviceTexture@CCachedVisualImage@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetShaderResourceView@CDrawListBitmap@@QEBAJAEBVRenderTargetInfo@@PEAPEAUID3D11ShaderResourceView@@PEAUPixelFormatInfo@@@Z
 *     ?RecordUse@CCachedVisualImage@@UEAAJPEAVCDrawingContext@@@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0CCachedTarget@CCachedVisualImage@@QEAA@PEAV1@PEAVIRenderTargetBitmap@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@CAXXZ
 *     ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 *     ?FindExistingCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NUD2D_SIZE_U@@@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::EnsureRenderTargetBitmap(
        struct D2D_SIZE_U *this,
        const struct RenderTargetInfo *a2,
        struct IRenderTargetBitmap **a3)
{
  struct IRenderTargetBitmap **v3; // rbx
  struct CCachedVisualImage::CCachedTarget *CompatibleCachedTarget; // rax
  int v7; // eax
  unsigned int v8; // ebx
  struct IRenderTargetBitmap *v10; // rcx
  float v11; // xmm0_4
  int v12; // edi
  enum DXGI_COLOR_SPACE_TYPE v13; // ebx
  DWORD v14; // r14d
  struct CCachedVisualImage::CCachedTarget *ExistingCachedTarget; // rax
  struct CCachedVisualImage::CCachedTarget **v16; // rcx
  struct D2D_SIZE_U v17; // rax
  __m128 v18; // xmm2
  float v19; // xmm0_4
  float width; // xmm1_4
  float height; // xmm3_4
  __int64 **v22; // rax
  __int64 **v23; // rbx
  signed __int32 v24; // eax
  struct D2D_SIZE_U v25; // rax
  struct IRenderTargetBitmap *v26; // rbx
  CCachedVisualImage::CCachedTarget *v27; // r15
  int v28; // eax
  signed __int32 Device; // eax
  CD3DDevice *v30; // rdi
  struct D2D_SIZE_U v31; // rax
  const struct CResourceTag *v32; // rax
  signed __int32 v33; // eax
  HANDLE ProcessHeap; // rax
  CCachedVisualImage::CCachedTarget *v35; // rax
  signed __int32 v36; // eax
  CCachedVisualImage::CCachedTarget **v37; // rcx
  CCachedVisualImage::CCachedTarget **v38; // rbx
  struct IRenderTargetBitmap **v39; // rcx
  struct CMILPoolResource *v40; // rax
  struct D2D_SIZE_U v41; // rax
  __int64 v42; // rdi
  unsigned __int64 v43; // r13
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  __int64 v46; // rdi
  __int64 v47; // r12
  __int64 v48; // rdx
  CCachedVisualImage::CCachedTarget **v49; // r8
  CCachedVisualImage::CCachedTarget **v50; // rcx
  CCachedVisualImage::CCachedTarget *v51; // rax
  unsigned __int64 v52; // rax
  CCachedVisualImage::CCachedTarget *v53; // rax
  CCachedVisualImage::CCachedTarget **v54; // rcx
  __int64 v55; // rdi
  CCachedVisualImage::CCachedTarget *v56; // rax
  _QWORD **v57; // rbx
  _QWORD **i; // r15
  _QWORD *v59; // rdi
  __int64 v60; // rdx
  __int64 v61; // rcx
  _QWORD *v62; // rcx
  struct IRenderTargetBitmap **v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  _QWORD **v66; // rdi
  _QWORD **v67; // r14
  _QWORD *v68; // rbx
  __int64 v69; // rdx
  __int64 v70; // rcx
  unsigned int v71; // [rsp+20h] [rbp-69h]
  struct IRenderTargetBitmap *v72; // [rsp+40h] [rbp-49h] BYREF
  struct D2D_SIZE_U v73; // [rsp+48h] [rbp-41h] BYREF
  struct CMILPoolResource *v74; // [rsp+50h] [rbp-39h] BYREF
  struct D2D_SIZE_U v75; // [rsp+58h] [rbp-31h] BYREF
  struct IRenderTargetBitmap **v76; // [rsp+60h] [rbp-29h]
  char v77[16]; // [rsp+68h] [rbp-21h] BYREF
  __m128 v78; // [rsp+78h] [rbp-11h] BYREF
  _DWORD v79[4]; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v3 = a3;
  v76 = a3;
  *a3 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl) )
  {
    v11 = *((float *)a2 + 4);
    v12 = 1;
    v74 = 0LL;
    v13 = v11 != 0.0;
    if ( this[18].width )
    {
      v14 = -2147467263;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004001, 0x5ABu, 0LL);
      return v14;
    }
    ++CCachedVisualImage::s_CVIEnsureBitmapCount;
    if ( BYTE1(this[252].width) )
    {
      CCachedVisualImage::RemoveInvalidTargets((CCachedVisualImage *)this, this[251]);
      ExistingCachedTarget = CCachedVisualImage::FindExistingCachedTarget((CCachedVisualImage *)this, a2, v13);
      if ( ExistingCachedTarget
        || (v16 = (struct CCachedVisualImage::CCachedTarget **)this[23],
            (__int64)(*(_QWORD *)&this[24] - (_QWORD)v16) >> 3)
        && (ExistingCachedTarget = *v16) != 0LL )
      {
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(
          &v74,
          (CMILRefCountImpl **)ExistingCachedTarget + 1);
        v14 = 0;
        *v76 = v74;
        return v14;
      }
      v71 = 1476;
LABEL_100:
      v14 = -2003304309;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, v71, 0LL);
      return v14;
    }
    (*(void (__fastcall **)(struct D2D_SIZE_U *, struct D2D_SIZE_U *))(*(_QWORD *)&this[10] + 32LL))(this + 10, &v73);
    v78 = 0LL;
    if ( !*(_QWORD *)&this[17] || !v73.width || !v73.height )
    {
      v66 = (_QWORD **)this[23];
      v67 = (_QWORD **)this[24];
      if ( v66 != v67 )
      {
        do
        {
          v68 = *v66;
          if ( *v66 )
          {
            v69 = *v68 + 88LL;
            if ( !*v68 )
            {
              v69 = 0LL;
            }
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v68[1] + 80LL))(v68[1], v69);
            (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v68 + 248LL))(*v68, v68);
            v70 = v68[1];
            if ( v70 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
            }
            operator delete(v68);
          }
          ++v66;
        }
        while ( v66 != v67 );
        this[24] = this[23];
      }
      v71 = 1489;
      goto LABEL_100;
    }
    if ( BYTE2(this[252].width) )
    {
      v19 = v78.m128_f32[1];
      v18.m128_i32[0] = v78.m128_i32[0];
      height = (float)(int)v73.height;
      width = (float)(int)v73.width;
    }
    else
    {
      v17 = this[14];
      if ( !*(_QWORD *)&v17 )
      {
        v18 = *(__m128 *)&this[12].width;
        LODWORD(height) = _mm_shuffle_ps(v18, v18, 255).m128_u32[0];
        LODWORD(width) = _mm_shuffle_ps(v18, v18, 170).m128_u32[0];
        LODWORD(v19) = _mm_shuffle_ps(v18, v18, 85).m128_u32[0];
        v78 = v18;
        goto LABEL_27;
      }
      v18 = *(__m128 *)(*(_QWORD *)&v17 + 72LL);
      v78.m128_i32[0] = v18.m128_i32[0];
      LODWORD(v19) = _mm_shuffle_ps(v18, v18, 85).m128_u32[0];
      v78.m128_f32[1] = v19;
      LODWORD(width) = _mm_shuffle_ps(v18, v18, 170).m128_u32[0];
      LODWORD(height) = _mm_shuffle_ps(v18, v18, 255).m128_u32[0];
    }
    v78.m128_f32[3] = height;
    v78.m128_f32[2] = width;
LABEL_27:
    if ( width > v18.m128_f32[0] && height > v19 )
    {
      CCachedVisualImage::RemoveInvalidTargets((CCachedVisualImage *)this, v73);
      v22 = (__int64 **)CCachedVisualImage::FindExistingCachedTarget((CCachedVisualImage *)this, a2, v13);
      v23 = v22;
      if ( v22 )
      {
        v24 = CCachedVisualImage::CCachedTarget::Update(v22, (struct D2D_RECT_F *)&v78, this[21].width, a2);
        v14 = v24;
        if ( v24 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x5F4u, 0LL);
        }
        else
        {
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(&v74, (CMILRefCountImpl **)v23 + 1);
          *v76 = v74;
        }
      }
      else
      {
        v75 = v73;
        v25 = this[9];
        v26 = 0LL;
        v72 = 0LL;
        (*(void (__fastcall **)(struct D2D_SIZE_U *, _DWORD *))(*(_QWORD *)&v25 + 24LL))(this + 9, v79);
        v27 = 0LL;
        v28 = 87;
        if ( *((float *)a2 + 4) != 0.0 )
        {
          v28 = 10;
        }
        v79[0] = v28;
        if ( v28 != 10 )
        {
          v12 = 0;
        }
        v79[2] = v12;
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v72);
        Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)a2, &v72);
        v30 = v72;
        v14 = Device;
        if ( Device < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x573u, 0LL);
        }
        else
        {
          v31 = *this;
          v72 = 0LL;
          v32 = (const struct CResourceTag *)(*(__int64 (__fastcall **)(struct D2D_SIZE_U *, char *))(*(_QWORD *)&v31 + 200LL))(
                                               this,
                                               v77);
          v33 = CD3DDevice::CreateRenderTargetBitmap(
                  (__int64)v30,
                  v32,
                  &v75,
                  (struct PixelFormatInfo *)v79,
                  a2,
                  0,
                  &v72);
          v14 = v33;
          if ( v33 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x57Au, 0LL);
            v26 = v72;
          }
          else
          {
            ProcessHeap = GetProcessHeap();
            v35 = (CCachedVisualImage::CCachedTarget *)HeapAlloc(ProcessHeap, 0, 0x40uLL);
            v26 = v72;
            if ( v35 )
            {
              v27 = CCachedVisualImage::CCachedTarget::CCachedTarget(v35, (struct CCachedVisualImage *)this, v72);
            }
          }
        }
        if ( v26 )
        {
          (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v26 + 16LL))(v26);
        }
        if ( v30 )
        {
          CD3DDevice::Release(v30);
        }
        if ( (v14 & 0x80000000) != 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x5FEu, 0LL);
        }
        else
        {
          v36 = CCachedVisualImage::CCachedTarget::Update(
                  (__int64 **)v27,
                  (struct D2D_RECT_F *)&v78,
                  this[21].width,
                  a2);
          v14 = v36;
          if ( v36 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x604u, 0LL);
            if ( v27 )
            {
              v64 = *(_QWORD *)v27 + 88LL;
              if ( !*(_QWORD *)v27 )
              {
                v64 = 0LL;
              }
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v27 + 1) + 80LL))(*((_QWORD *)v27 + 1), v64);
              (*(void (__fastcall **)(_QWORD, CCachedVisualImage::CCachedTarget *))(**(_QWORD **)v27 + 248LL))(
                *(_QWORD *)v27,
                v27);
              v65 = *((_QWORD *)v27 + 1);
              if ( v65 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
              }
              operator delete(v27);
            }
          }
          else
          {
            wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(
              &v74,
              (CMILRefCountImpl **)v27 + 1);
            v37 = (CCachedVisualImage::CCachedTarget **)this[25];
            v38 = (CCachedVisualImage::CCachedTarget **)this[24];
            if ( v38 == v37 )
            {
              v41 = this[23];
              v42 = ((__int64)v38 - *(_QWORD *)&v41) >> 3;
              if ( v42 == 0x1FFFFFFFFFFFFFFFLL )
              {
                std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::_Xlength();
              }
              v43 = v42 + 1;
              v44 = ((__int64)v37 - *(_QWORD *)&v41) >> 3;
              if ( v44 <= 0x1FFFFFFFFFFFFFFFLL - (v44 >> 1) )
              {
                v52 = v44 + (v44 >> 1);
                v45 = v42 + 1;
                if ( v52 >= v43 )
                {
                  v45 = v52;
                }
                if ( v45 > 0x1FFFFFFFFFFFFFFFLL )
                {
                  std::_Throw_bad_array_new_length();
                }
              }
              else
              {
                v45 = 0x1FFFFFFFFFFFFFFFLL;
              }
              v75 = (struct D2D_SIZE_U)(8 * v45);
              v46 = 8 * v42;
              v47 = std::_Allocate<16,std::_Default_allocate_traits,0>(8 * v45);
              v48 = v47;
              *(_QWORD *)(v47 + v46) = v27;
              v49 = (CCachedVisualImage::CCachedTarget **)this[24];
              v50 = (CCachedVisualImage::CCachedTarget **)this[23];
              if ( v38 == v49 )
              {
                for ( ; v50 != v49; *(_QWORD *)(v48 - 8) = v51 )
                {
                  v51 = *v50;
                  v48 += 8LL;
                  *v50++ = 0LL;
                }
              }
              else
              {
                for ( ; v50 != v38; *(_QWORD *)(v48 - 8) = v53 )
                {
                  v53 = *v50;
                  v48 += 8LL;
                  *v50++ = 0LL;
                }
                v54 = (CCachedVisualImage::CCachedTarget **)this[24];
                if ( v38 != v54 )
                {
                  v55 = v46 - (_QWORD)v38;
                  do
                  {
                    v56 = *v38;
                    *v38 = 0LL;
                    *(CCachedVisualImage::CCachedTarget **)((char *)v38++ + v55 + v47 + 8) = v56;
                  }
                  while ( v38 != v54 );
                }
              }
              v57 = (_QWORD **)this[23];
              if ( v57 )
              {
                for ( i = (_QWORD **)this[24]; v57 != i; ++v57 )
                {
                  v59 = *v57;
                  if ( *v57 )
                  {
                    v60 = *v59 + 88LL;
                    if ( !*v59 )
                    {
                      v60 = 0LL;
                    }
                    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v59[1] + 80LL))(
                      v59[1],
                      v60,
                      *(_QWORD *)v59[1],
                      0LL);
                    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v59 + 248LL))(*v59, v59);
                    v61 = v59[1];
                    if ( v61 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
                    }
                    operator delete(v59);
                  }
                }
                v62 = (_QWORD *)this[23];
                if ( ((*(_QWORD *)&this[25] - (_QWORD)v62) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
                {
                  if ( (unsigned __int64)v62 - *(v62 - 1) - 8 > 0x1F )
                  {
                    _invalid_parameter_noinfo_noreturn();
                  }
                  v62 = (_QWORD *)*(v62 - 1);
                }
                operator delete(v62);
              }
              v63 = v76;
              this[23] = (struct D2D_SIZE_U)v47;
              this[24] = (struct D2D_SIZE_U)(v47 + 8 * v43);
              this[25] = (struct D2D_SIZE_U)(v47 + *(_QWORD *)&v75);
              *v63 = v74;
            }
            else
            {
              v39 = v76;
              v40 = v74;
              *v38 = v27;
              *(_QWORD *)&this[24] += 8LL;
              *v39 = v40;
            }
          }
        }
      }
      return v14;
    }
    v71 = 1513;
    goto LABEL_100;
  }
  CompatibleCachedTarget = CCachedVisualImage::FindCompatibleCachedTarget((CCachedVisualImage *)this, a2);
  v73 = (struct D2D_SIZE_U)CompatibleCachedTarget;
  if ( CompatibleCachedTarget )
  {
    goto LABEL_9;
  }
  if ( !BYTE1(this[252].width) )
  {
    v7 = CCachedVisualImage::CreateCompatibleCachedTarget(
           (CCachedVisualImage *)this,
           a2,
           (struct CCachedVisualImage::CCachedTarget **)&v73);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1425LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    CompatibleCachedTarget = (struct CCachedVisualImage::CCachedTarget *)v73;
    v3 = v76;
  }
  if ( CompatibleCachedTarget )
  {
LABEL_9:
    v10 = (struct IRenderTargetBitmap *)*((_QWORD *)CompatibleCachedTarget + 1);
    *v3 = v10;
    (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v10 + 8LL))(v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1428LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
      (const char *)0x8898008BLL);
    return 2291662987LL;
  }
}
