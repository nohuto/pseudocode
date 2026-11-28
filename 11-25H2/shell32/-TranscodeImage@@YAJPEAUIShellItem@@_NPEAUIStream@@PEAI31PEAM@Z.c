/*
 * XREFs of ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18012BEF8
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180165C0C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180507630 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1800A0550 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800F7AD4 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x18019E99C (-IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z.c)
 *     ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x1801C469C (-ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z.c)
 *     ?EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801FF820 (-EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x18021332C (-s_GetSharedComposition@CWallpaperRenderer@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1805048F0 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QEAA_NXZ @ 0x180506CFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QE.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18051EF54 (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x18051FCF8 (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=34
__int64 __fastcall TranscodeImage(
        struct IShellItem *a1,
        __int64 a2,
        struct IStream *a3,
        unsigned int *a4,
        unsigned int *a5,
        bool a6,
        float *a7)
{
  float *v8; // r15
  int Instance; // edi
  char v10; // r13
  char v11; // si
  unsigned int v12; // r14d
  int v13; // r12d
  int v14; // ecx
  unsigned int v15; // eax
  int v16; // edx
  double v17; // xmm2_8
  double v18; // xmm1_8
  unsigned int v19; // eax
  int v20; // edx
  IWICBitmapSource *v21; // rbx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  HRESULT DefaultDevice; // esi
  std::_Ref_count_base *v25; // r15
  char v26; // si
  GUID *v27; // rdx
  __int64 v28; // rcx
  float v29; // xmm1_4
  char v31; // [rsp+38h] [rbp-D0h]
  bool v32; // [rsp+3Ch] [rbp-CCh]
  _QWORD v35[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+70h] [rbp-98h]
  IWICBitmapSource *ppIDst; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v38; // [rsp+88h] [rbp-80h] BYREF
  struct IUnknown *v39; // [rsp+90h] [rbp-78h] BYREF
  int v40; // [rsp+98h] [rbp-70h] BYREF
  struct IUnknown *v41; // [rsp+A0h] [rbp-68h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-58h] BYREF
  struct IWICBitmapSource *v44; // [rsp+B8h] [rbp-50h] BYREF
  IWICBitmapSource *v45; // [rsp+C0h] [rbp-48h] BYREF
  struct IWICBitmapDecoder *v46; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-38h] BYREF
  float v48; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-28h] BYREF
  IWICBitmapSource *pISrc; // [rsp+E8h] [rbp-20h] BYREF
  struct IWICBitmapFrameDecode *v51; // [rsp+F0h] [rbp-18h] BYREF
  GUID v52; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v53; // [rsp+108h] [rbp+0h] BYREF
  IWICBitmapSource *v54; // [rsp+110h] [rbp+8h] BYREF
  struct IWICMetadataQueryReader *v55; // [rsp+118h] [rbp+10h] BYREF
  struct _GUID v56; // [rsp+120h] [rbp+18h] BYREF
  __int64 v57; // [rsp+130h] [rbp+28h] BYREF
  __int64 v58; // [rsp+138h] [rbp+30h] BYREF
  std::_Ref_count_base *v59[2]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v60; // [rsp+150h] [rbp+48h]
  GUID dstFormat; // [rsp+158h] [rbp+50h] BYREF
  __int128 v62; // [rsp+168h] [rbp+60h] BYREF
  __int128 v63; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v8 = a7;
  *(_QWORD *)&v52.Data1 = a7;
  v57 = 0LL;
  v58 = 0LL;
  v48 = 0.0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a7 )
    *a7 = 0.0;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v10 = 0;
  v44 = 0LL;
  v51 = 0LL;
  v46 = 0LL;
  v62 = 0LL;
  v11 = 0;
  v31 = 0;
  v32 = 0;
  if ( Instance >= 0 )
  {
    ppIDst = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IWICBitmapSource **))a1->lpVtbl->BindToHandler)(
                 a1,
                 0LL,
                 &BHID_Stream,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 &ppIDst);
    if ( Instance >= 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DibWallpaperFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DibWallpaperFix>::GetImpl'::`2'::impl) )
      {
        v41 = 0LL;
        Instance = EnsureWicDecodableImageStream((struct IStream *)ppIDst, (struct IStream **)&v41);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IUnknown *, _QWORD, _QWORD, struct IWICBitmapDecoder **))ppv->lpVtbl->CreateDecoderFromStream)(
                       ppv,
                       v41,
                       0LL,
                       0LL,
                       &v46);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
      }
      else
      {
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, IWICBitmapSource *, _QWORD, _QWORD, struct IWICBitmapDecoder **))ppv->lpVtbl->CreateDecoderFromStream)(
                     ppv,
                     ppIDst,
                     0LL,
                     0LL,
                     &v46);
      }
      if ( Instance >= 0 )
      {
        if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, __int128 *))v46->lpVtbl->GetContainerFormat)(v46, &v62) >= 0
          && _(&v62, &GUID_ContainerFormatPng) )
        {
          v10 = 1;
        }
        LODWORD(v39) = 0;
        Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, struct IUnknown **))v46->lpVtbl->GetFrameCount)(
                     v46,
                     &v39);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v39 )
          {
            Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, struct IWICBitmapFrameDecode **))v46->lpVtbl->GetFrame)(
                         v46,
                         0LL,
                         &v51);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, GUID *, struct IWICBitmapSource **))v51->lpVtbl->QueryInterface)(
                           v51,
                           &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                           &v44);
              if ( Instance >= 0 )
              {
                v56 = 0LL;
                if ( ((int (__fastcall *)(struct IWICBitmapSource *, struct _GUID *))v44->lpVtbl->GetPixelFormat)(
                       v44,
                       &v56) >= 0 )
                  v32 = IsWICPixelFormatHDR(&v56);
                ((void (__fastcall *)(struct IWICBitmapSource *, __int64 *, __int64 *))v44->lpVtbl->GetResolution)(
                  v44,
                  &v57,
                  &v58);
                v11 = 1;
                v31 = 1;
              }
            }
          }
          else
          {
            Instance = -2147418113;
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppIDst);
  }
  if ( v44 )
  {
    if ( Instance >= 0 )
      Instance = ValidateBitmapProportions(v44);
  }
  else if ( Instance >= 0 )
  {
    Instance = -2147418113;
  }
  pISrc = 0LL;
  v12 = -1;
  v13 = -1;
  v38 = 0;
  v40 = 0;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v44->lpVtbl->GetSize)(
                 v44,
                 &v38,
                 &v40);
    if ( Instance >= 0 )
    {
      LODWORD(v39) = 0;
      LODWORD(ppIDst) = 0;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Control Panel\\Desktop",
             L"MaxVirtualDesktopDimension",
             (unsigned int *)&v39) < 0
        || SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", (unsigned int *)&ppIDst) < 0 )
      {
        v14 = v38;
        v13 = v40;
      }
      else
      {
        v14 = v38;
        v13 = v40;
        v15 = (int)fmax(
                     (double)(int)ppIDst * ((double)(int)v38 / (double)v40),
                     (double)(int)ppIDst / ((double)(int)v38 / (double)v40));
        if ( (unsigned int)v39 > v15 )
          v15 = (unsigned int)v39;
        if ( v15 != -1 )
          v12 = v15;
      }
      v16 = v12;
      if ( v14 > v12 || v13 > v12 )
      {
        v18 = (double)v14;
        if ( v12 >= (int)((double)(int)v12 / (double)v13 * (double)v14) )
          v12 = (int)((double)(int)v12 / (double)v13 * (double)v14);
        v17 = (double)v13;
        v19 = (int)((double)v16 / v18 * (double)v13);
        v13 = v16;
        if ( v16 >= v19 )
          v13 = (int)((double)v16 / v18 * v17);
        if ( v12 <= 1 )
          v12 = 1;
        if ( (unsigned int)v13 <= 1 )
          v13 = 1;
        v41 = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IUnknown **))ppv->lpVtbl->CreateBitmapScaler)(
                     ppv,
                     &v41);
        if ( Instance >= 0 )
        {
          if ( _(&v62, &GUID_ContainerFormatJpeg) || (v20 = 3, v38 / v12 < 2) )
            v20 = 1;
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IWICBitmapSource *, _QWORD, _QWORD, int))v41->lpVtbl[2].Release)(
                       v41,
                       v44,
                       v12,
                       (unsigned int)v13,
                       v20);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IWICBitmapSource **))v41->lpVtbl->QueryInterface)(
                         v41,
                         &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         &pISrc);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
      }
      else
      {
        v12 = v14;
        Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, IWICBitmapSource **))v44->lpVtbl->QueryInterface)(
                     v44,
                     &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     &pISrc);
      }
    }
  }
  v21 = pISrc;
  v41 = (struct IUnknown *)pISrc;
  if ( pISrc )
    ((void (__fastcall *)(IWICBitmapSource *))pISrc->lpVtbl->AddRef)(pISrc);
  v55 = 0LL;
  if ( Instance >= 0 )
  {
    if ( WICIsOrientationSupported(v46) )
    {
      if ( ((int (__fastcall *)(struct IWICBitmapFrameDecode *, struct IWICMetadataQueryReader **))v51->lpVtbl->GetMetadataQueryReader)(
             v51,
             &v55) >= 0 )
      {
        ATL::AtlComPtrAssign(&v41, 0LL);
        Instance = WICCreateCachedOrientedBitmapSource(ppv, pISrc, v55, (struct IWICBitmapSource **)&v41);
        v21 = (IWICBitmapSource *)v41;
        if ( Instance >= 0 )
        {
          LODWORD(v39) = 0;
          LODWORD(ppIDst) = 0;
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown **, IWICBitmapSource **))v41->lpVtbl[1].QueryInterface)(
                       v41,
                       &v39,
                       &ppIDst);
          if ( Instance >= 0 )
          {
            v22 = v38;
            if ( (unsigned int)v39 >= (unsigned int)ppIDst )
            {
              if ( v38 <= v40 )
              {
LABEL_71:
                v38 = v40;
                v40 = v22;
                v23 = v12;
                v12 = v13;
                v13 = v23;
                goto LABEL_72;
              }
              if ( (unsigned int)v39 > (unsigned int)ppIDst )
                goto LABEL_72;
            }
            if ( v38 < v40 )
              goto LABEL_72;
            goto LABEL_71;
          }
        }
      }
    }
  }
LABEL_72:
  v45 = v21;
  if ( v21 )
    ((void (__fastcall *)(IWICBitmapSource *))v21->lpVtbl->AddRef)(v21);
  if ( Instance < 0 || !v11 )
    goto LABEL_96;
  if ( !v32 )
  {
LABEL_95:
    ATL::AtlComPtrAssign((struct IUnknown **)&v45, 0LL);
    Instance = ColorCorrectImageWithWIC(ppv, v51, (struct IWICColorTransform *)v21, &v45);
    goto LABEL_96;
  }
  DefaultDevice = -2147467259;
  CWallpaperRenderer::s_GetSharedComposition(v59);
  v25 = v59[0];
  if ( v59[0] )
  {
    v63 = 0LL;
    DefaultDevice = ((__int64 (__fastcall *)(IWICBitmapSource *, __int128 *))v21->lpVtbl->GetPixelFormat)(v21, &v63);
    if ( DefaultDevice >= 0 )
    {
      ppIDst = 0LL;
      if ( _(&v63, &GUID_WICPixelFormat64bppRGBAHalf) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)&ppIDst, (struct IUnknown *)v21);
      }
      else
      {
        DefaultDevice = WICConvertBitmapSource(&GUID_WICPixelFormat64bppRGBAHalf, v21, &ppIDst);
        if ( DefaultDevice < 0 )
        {
LABEL_88:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppIDst);
          goto LABEL_89;
        }
      }
      v56 = 0LL;
      DefaultDevice = Composition::GetDefaultDevice(v25, &v56);
      if ( DefaultDevice >= 0 )
      {
        v39 = 0LL;
        DefaultDevice = HDRToneMap(
                          (unsigned int)&v56,
                          (_DWORD)ppv,
                          (unsigned int)&v48,
                          (_DWORD)ppIDst,
                          FLOAT_80_0,
                          (__int64)&v39);
        if ( DefaultDevice >= 0 )
          ATL::AtlComPtrAssign((struct IUnknown **)&v45, v39);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
      }
      if ( *(_QWORD *)v56.Data4 )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v56.Data4);
      goto LABEL_88;
    }
  }
LABEL_89:
  if ( DefaultDevice >= 0 )
  {
    v26 = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x285,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)DefaultDevice);
    v26 = v31;
  }
  if ( v59[1] )
    std::_Ref_count_base::_Decref(v59[1]);
  v8 = *(float **)&v52.Data1;
  if ( v26 )
    goto LABEL_95;
LABEL_96:
  v54 = v45;
  if ( v45 )
    ((void (__fastcall *)(IWICBitmapSource *))v45->lpVtbl->AddRef)(v45);
  dstFormat = GUID_WICPixelFormat24bppRGB;
  if ( Instance >= 0 )
  {
    v52 = 0LL;
    Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, GUID *))v45->lpVtbl->GetPixelFormat)(v45, &v52);
    if ( Instance >= 0 )
    {
      if ( v10 || _(&v52, &GUID_WICPixelFormat8bppGray) || _(&v52, &GUID_WICPixelFormat24bppRGB) )
      {
        dstFormat = v52;
      }
      else
      {
        if ( _(&v52, &GUID_WICPixelFormatBlackWhite)
          || _(&v52, &GUID_WICPixelFormat2bppGray)
          || _(&v52, &GUID_WICPixelFormat4bppGray) )
        {
          dstFormat = GUID_WICPixelFormat8bppGray;
        }
        ATL::AtlComPtrAssign((struct IUnknown **)&v54, 0LL);
        Instance = WICConvertBitmapSource(&dstFormat, v45, &v54);
      }
    }
  }
  v53 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))ppv->lpVtbl->CreateStream)(ppv, &v53);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v53 + 112LL))(v53, a3);
  }
  v49 = 0LL;
  if ( Instance >= 0 )
  {
    v27 = &GUID_ContainerFormatPng;
    if ( !v10 )
      v27 = &GUID_ContainerFormatJpeg;
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, GUID *, GUID *, __int64 *))ppv->lpVtbl->CreateEncoder)(
                 ppv,
                 v27,
                 &GUID_VendorMicrosoft,
                 &v49);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v49 + 24LL))(v49, v53, 2LL);
  }
  v43 = 0LL;
  v28 = 0LL;
  v47 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v49 + 80LL))(v49, &v43, &v47);
    if ( Instance >= 0 )
    {
      if ( v10 )
        goto LABEL_127;
      v29 = *(float *)&dword_1807647A4;
      if ( *(float *)&dword_1807647A4 == 0.0 )
      {
        LODWORD(ppIDst) = 0;
        if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"JPEGImportQuality", (unsigned int *)&ppIDst) < 0 )
        {
          v29 = FLOAT_85_0;
        }
        else
        {
          v29 = fmaxf((float)(int)ppIDst, 60.0);
          if ( v29 > 100.0 )
            v29 = FLOAT_100_0;
        }
        dword_1807647A4 = LODWORD(v29);
      }
      v35[0] = 0LL;
      v35[1] = 0LL;
      v36 = 0LL;
      v35[2] = L"ImageQuality";
      *(_OWORD *)v59 = 0LL;
      v60 = 0LL;
      LOWORD(v59[0]) = 4;
      *(float *)&v59[1] = v29 / 100.0;
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, std::_Ref_count_base **))(*(_QWORD *)v47 + 32LL))(
                   v47,
                   1LL,
                   v35,
                   v59);
      if ( Instance >= 0 )
      {
LABEL_127:
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 24LL))(v43, v47);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 40LL))(v43);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v43 + 32LL))(
                         v43,
                         v12,
                         (unsigned int)v13);
            if ( Instance >= 0 )
            {
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v43 + 48LL))(v43, &dstFormat);
              if ( !v10 )
              {
                ppIDst = 0LL;
                if ( ((int (__fastcall *)(struct IWICImagingFactory *, IWICBitmapSource **))ppv->lpVtbl->CreateColorContext)(
                       ppv,
                       &ppIDst) >= 0
                  && ((int (__fastcall *)(IWICBitmapSource *, __int64))ppIDst->lpVtbl->GetResolution)(ppIDst, 1LL) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, IWICBitmapSource **))(*(_QWORD *)v43 + 56LL))(
                    v43,
                    1LL,
                    &ppIDst);
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppIDst);
              }
              Instance = (*(__int64 (__fastcall **)(__int64, IWICBitmapSource *, _QWORD))(*(_QWORD *)v43 + 88LL))(
                           v43,
                           v54,
                           0LL);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 96LL))(v43);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 88LL))(v49);
                  if ( Instance >= 0 )
                  {
                    if ( a4 )
                      *a4 = v38;
                    if ( a5 )
                      *a5 = v40;
                    if ( v8 )
                    {
                      if ( v32 && v48 > 0.0 )
                        *v8 = v48;
                      else
                        *v8 = 80.0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v28 = v47;
  }
  if ( v28 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  if ( v43 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  if ( v49 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  if ( v53 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  if ( v54 )
    ((void (__fastcall *)(IWICBitmapSource *))v54->lpVtbl->Release)(v54);
  if ( v45 )
    ((void (__fastcall *)(IWICBitmapSource *))v45->lpVtbl->Release)(v45);
  if ( v55 )
    ((void (__fastcall *)(struct IWICMetadataQueryReader *))v55->lpVtbl->Release)(v55);
  if ( v21 )
    ((void (__fastcall *)(IWICBitmapSource *))v21->lpVtbl->Release)(v21);
  if ( pISrc )
    ((void (__fastcall *)(IWICBitmapSource *))pISrc->lpVtbl->Release)(pISrc);
  if ( v46 )
    ((void (__fastcall *)(struct IWICBitmapDecoder *))v46->lpVtbl->Release)(v46);
  if ( v51 )
    ((void (__fastcall *)(struct IWICBitmapFrameDecode *))v51->lpVtbl->Release)(v51);
  if ( v44 )
    ((void (__fastcall *)(struct IWICBitmapSource *))v44->lpVtbl->Release)(v44);
  if ( ppv )
    ((void (__fastcall *)(struct IWICImagingFactory *))ppv->lpVtbl->Release)(ppv);
  return (unsigned int)Instance;
}
