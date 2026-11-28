/*
 * XREFs of ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1804F9448
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800ACF94 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800E20BC (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F0A84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_1801F0A84.c)
 *     ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ @ 0x180211FD4 (--1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@Z @ 0x1804F1C00 (--$Make@V-$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Win.c)
 *     ??0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@AEBUAsyncTranscodeCallback@CTranscodedImage@@AEBV?$shared_ptr@U?$atomic@_N@std@@@2@AEB_NAEAY0IA@$$CBGAEAY0CA@$$CBG@Z @ 0x1804F2760 (--0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV-$shared_ptr@UAsyncTranscodeResult@CTrans.c)
 *     ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804F2838 (--0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z.c)
 *     ??1_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ @ 0x1804F2994 (--1_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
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
  char *v12; // rax
  char *v13; // rdi
  int v14; // ebx
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // rdx
  char v19; // bl
  _BYTE **v20; // r14
  __int64 *v21; // rax
  volatile int *v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rcx
  DWORD CurrentThreadId; // eax
  int v26; // esi
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  std::_Ref_count_base *v31; // [rsp+68h] [rbp-A0h]
  _QWORD v32[2]; // [rsp+70h] [rbp-98h] BYREF
  void (__fastcall ***v33[5])(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp-88h] BYREF
  _BYTE v34[400]; // [rsp+A8h] [rbp-60h] BYREF
  char v35[64]; // [rsp+238h] [rbp+130h] BYREF
  char v36[256]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A0h] [rbp+298h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v12 = (char *)operator new(0x970uLL);
  v13 = v12;
  v29 = (__int64)v12;
  if ( v12 )
  {
    *(_OWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = 1;
    *((_DWORD *)v12 + 3) = 1;
    *(_QWORD *)v12 = &std::_Ref_count_obj2<CTranscodedImage::AsyncTranscodeResult>::`vftable';
    memset_0(v12 + 16, 0, 0x960uLL);
  }
  else
  {
    v13 = 0LL;
  }
  v32[0] = v13 + 16;
  v32[1] = v13;
  v14 = StringCchCopyW(v13 + 540, 260LL, a2);
  if ( v14 < 0 )
  {
    v17 = 3692LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
LABEL_7:
    if ( v13 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
    return (unsigned int)v14;
  }
  v14 = StringCchCopyW((char *)(v15 + 4), v16, a3);
  if ( v14 < 0 )
  {
    v17 = 3693LL;
    goto LABEL_6;
  }
  *((_DWORD *)v13 + 468) = *((_DWORD *)this + 152);
  *((_DWORD *)v13 + 469) = a5;
  v13[1880] = a4;
  v13[1882] = a6;
  *((_QWORD *)v13 + 301) = this;
  v14 = StringCchCopyW(v36, 128LL, (char *)a8);
  if ( v14 < 0 )
  {
    v17 = 3703LL;
    goto LABEL_6;
  }
  v14 = StringCchCopyW(v35, 32LL, (char *)this + 1132);
  if ( v14 < 0 )
  {
    v17 = 3705LL;
    goto LABEL_6;
  }
  LOBYTE(v27) = a7;
  CTranscodedImage::AsyncTranscodeCallback::AsyncTranscodeCallback(
    (CTranscodedImage::AsyncTranscodeCallback *)v33,
    (CTranscodedImage *)((char *)this + 2696));
  v28 = 0LL;
  v19 = winrt::Windows::Foundation::operator==(v33, &v28);
  if ( v28 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v28);
  if ( v19 )
  {
    v14 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE7E,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8000FFFFLL);
    CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback((CTranscodedImage::AsyncTranscodeCallback *)v33);
    goto LABEL_7;
  }
  v20 = (_BYTE **)((char *)this + 2152);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v30, (_QWORD *)this + 269);
  _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_::_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_(
    (__int64)v34,
    v32,
    (__int64)v33,
    &v30,
    &v27,
    v36,
    v35);
  v21 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ &>,_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ &>(
          &v29,
          (const struct _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *)v34);
  v23 = *v21;
  *v21 = 0LL;
  v24 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
      v24,
      v22);
  }
  CurrentThreadId = GetCurrentThreadId();
  v26 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v23, 0LL);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v26 < 0 )
    **v20 = 0;
  _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_::~_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_((_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *)v34);
  if ( v31 )
    std::_Ref_count_base::_Decref(v31);
  CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback((CTranscodedImage::AsyncTranscodeCallback *)v33);
  if ( v13 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
  return (unsigned int)v26;
}
