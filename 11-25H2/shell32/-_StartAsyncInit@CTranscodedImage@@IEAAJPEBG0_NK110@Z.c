/*
 * XREFs of ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1805068C0
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x180087384 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800E03E4 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EFB14 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_1801EFB14.c)
 *     ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ @ 0x18022D458 (--1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$QueueTask@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@Z @ 0x1804FF44C (--$QueueTask@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 *     ??0_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@AEBV?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@AEBUAsyncTranscodeCallback@CTranscodedImage@@AEBV?$shared_ptr@U?$atomic@_N@std@@@2@AEB_NAEAY0IA@$$CBGAEAY0CA@$$CBG@Z @ 0x1804FFC4C (--0_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@AEBV-$shared_ptr@UAsyncTranscodeResult@CTrans.c)
 *     ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804FFD24 (--0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z.c)
 *     ??1_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ @ 0x1804FFFE8 (--1_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ.c)
 */

__int64 __fastcall CTranscodedImage::_StartAsyncInit(
        CTranscodedImage *this,
        char *a2,
        char *a3,
        char a4,
        unsigned int a5,
        bool a6,
        bool a7,
        unsigned __int16 *a8)
{
  _DWORD *v12; // rax
  char *v13; // rbx
  int v14; // edi
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // rdx
  char v18; // di
  __int64 v19; // rcx
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v24; // [rsp+60h] [rbp-A8h]
  _QWORD v25[2]; // [rsp+68h] [rbp-A0h] BYREF
  void (__fastcall ***v26[4])(_QWORD, __int64 *, __int64 *); // [rsp+78h] [rbp-90h] BYREF
  _BYTE v27[400]; // [rsp+98h] [rbp-70h] BYREF
  char v28[64]; // [rsp+228h] [rbp+120h] BYREF
  char v29[256]; // [rsp+268h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v12 = operator new(0x970uLL);
  v22 = v12;
  v13 = (char *)v12;
  if ( v12 )
  {
    *(_OWORD *)v12 = 0LL;
    v12[2] = 1;
    v12[3] = 1;
    *(_QWORD *)v12 = &std::_Ref_count_obj2<CTranscodedImage::AsyncTranscodeResult>::`vftable';
    memset_0(v12 + 4, 0, 0x960uLL);
  }
  else
  {
    v13 = 0LL;
  }
  v25[1] = v13;
  v25[0] = v13 + 16;
  v14 = StringCchCopyW(v13 + 540, 260LL, a2);
  if ( v14 < 0 )
  {
    v17 = 4525LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_22;
  }
  v14 = StringCchCopyW((char *)(v15 + 4), v16, a3);
  if ( v14 < 0 )
  {
    v17 = 4526LL;
    goto LABEL_6;
  }
  *((_DWORD *)v13 + 468) = *((_DWORD *)this + 152);
  *((_DWORD *)v13 + 469) = a5;
  v13[1880] = a4;
  v13[1882] = a6;
  *((_QWORD *)v13 + 301) = this;
  v14 = StringCchCopyW(v29, 128LL, (char *)a8);
  if ( v14 < 0 )
  {
    v17 = 4536LL;
    goto LABEL_6;
  }
  v14 = StringCchCopyW(v28, 32LL, (char *)this + 1132);
  if ( v14 < 0 )
  {
    v17 = 4538LL;
    goto LABEL_6;
  }
  LOBYTE(v21) = a7;
  CTranscodedImage::AsyncTranscodeCallback::AsyncTranscodeCallback(
    (CTranscodedImage::AsyncTranscodeCallback *)v26,
    (CTranscodedImage *)((char *)this + 2840));
  v22 = 0LL;
  v18 = winrt::Windows::Foundation::operator==(v26, &v22);
  if ( v22 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v22);
  if ( v18 )
  {
    v14 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11BF,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8000FFFFLL);
  }
  else
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v23, (_QWORD *)this + 287);
    _lambda_f52400ce9489806f9e71ec60dd3dc6a2_::_lambda_f52400ce9489806f9e71ec60dd3dc6a2_(
      (__int64)v27,
      v25,
      (__int64)v26,
      &v23,
      &v21,
      v29,
      v28);
    v14 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>(
            v19,
            (const struct _lambda_f52400ce9489806f9e71ec60dd3dc6a2_ *)v27);
    if ( v14 < 0 )
      **((_BYTE **)this + 287) = 0;
    _lambda_f52400ce9489806f9e71ec60dd3dc6a2_::~_lambda_f52400ce9489806f9e71ec60dd3dc6a2_((_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ *)v27);
    if ( v24 )
      std::_Ref_count_base::_Decref(v24);
  }
  CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback((CTranscodedImage::AsyncTranscodeCallback *)v26);
LABEL_22:
  if ( v13 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
  return (unsigned int)v14;
}
