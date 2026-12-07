/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(unsigned __int64 this, struct WorkAreaWithDPI *a2, int a3)
{
  unsigned __int64 v3; // r13
  int v6; // esi
  int updated; // ebx
  void *v8; // rcx
  void *v9; // rcx
  int *v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  void *v20; // rcx
  bool v21; // zf
  void **p_lpMem; // [rsp+30h] [rbp-D0h] BYREF
  struct tagLVWORKAREAWITHDPI *v23; // [rsp+38h] [rbp-C8h] BYREF
  char v24; // [rsp+40h] [rbp-C0h]
  struct WorkAreaWithDPI *v25; // [rsp+48h] [rbp-B8h]
  void *lpMem; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  void **v28; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[272]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v30; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v31[48]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = a3;
  v25 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    2u);
  v6 = 0;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v23 = 0LL;
  v24 = 1;
  updated = WorkAreasToLVWorkAreaWithDPI(a2, v3, &v23);
  if ( v24 )
  {
    v8 = *p_lpMem;
    *p_lpMem = v23;
    if ( v8 )
    {
      CZeroInitNew::operator delete(v8);
    }
  }
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      711LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
LABEL_6:
    v9 = lpMem;
    lpMem = 0LL;
    if ( v9 )
    {
      CZeroInitNew::operator delete(v9);
    }
    return (unsigned int)updated;
  }
  if ( (int)v3 > 0 )
  {
    v11 = (int *)((char *)lpMem + 16);
    v12 = v3;
    do
    {
      v13 = *v11;
      if ( v6 > *v11 )
      {
        v13 = v6;
      }
      v6 = v13;
      v11 += 5;
      --v12;
    }
    while ( v12 );
  }
  if ( !CListViewHost::IsSameAsPreviousWorkAreas(
          (CListViewHost *)(this - 136),
          (const struct tagLVWORKAREAWITHDPI *)lpMem,
          v3) )
  {
    LOWORD(p_lpMem) = 1;
    v23 = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&p_lpMem,
      (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(this - 136) >> 64)),
      1);
    v27 = 0LL;
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(this + 776);
    v15 = **v14;
    v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v27);
    updated = v15(v14, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, v16);
    if ( updated < 0 )
    {
      v17 = 733LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)updated);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&p_lpMem);
      goto LABEL_6;
    }
    updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 1184LL))(v27, 0LL);
    if ( updated < 0 )
    {
      v17 = 735LL;
      goto LABEL_17;
    }
    updated = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 1192LL))(v27, 3LL);
    if ( updated < 0 )
    {
      v17 = 736LL;
      goto LABEL_17;
    }
    updated = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v27 + 1152LL))(
                v27,
                (unsigned int)v3,
                lpMem);
    if ( updated < 0 )
    {
      v17 = 737LL;
      goto LABEL_17;
    }
    CListViewHost::_ReleaseImageServices((CListViewHost *)(this - 136));
    *(_DWORD *)(this + 660) = v6;
    *(_BYTE *)(this + 664) = 1;
    updated = CListViewHost::ReloadImageServices((CListViewHost *)(this - 136));
    if ( (int)(updated + 0x80000000) >= 0 && updated != -2147024875 )
    {
      v17 = 757LL;
      goto LABEL_17;
    }
    updated = CListViewHost::UpdateIconSpacing((HWND *)(this - 136));
    if ( updated < 0 )
    {
      v17 = 762LL;
      goto LABEL_17;
    }
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v28,
      (__int64)"WorkAreaChangeActivity");
    v28 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v28);
    v18 = IconLayoutEngine::UpdateWorkAreaGrid(
            (IconLayoutEngine *)(this + 80),
            v25,
            v3,
            (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v28);
    updated = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        767LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v18);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((volatile signed __int32 **)&v28);
      goto LABEL_18;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
      1u,
      0);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
      1u,
      1u);
    v28 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v28);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v31);
    wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v30);
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v29);
    v19 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&p_lpMem);
  }
  v20 = lpMem;
  v21 = lpMem == 0LL;
  lpMem = 0LL;
  if ( !v21 )
  {
    CZeroInitNew::operator delete(v20);
  }
  return 0LL;
}
