/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::_lambda_c52c1d72870ba1217118d1af95a32e4b_
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CListViewHost::PositionSelectedItemsFromMove(
        signed __int64 this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  int Items; // eax
  unsigned int v9; // ebx
  struct DiagnosticsInfo v10; // rcx
  int v11; // eax
  struct DiagnosticsInfo v12; // rcx
  _QWORD *v13; // rbx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int16 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  int v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+5Ch] [rbp-A4h]
  unsigned int v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  const char *v24; // [rsp+68h] [rbp-98h]
  const char *v25; // [rsp+70h] [rbp-90h]
  __int16 v26; // [rsp+78h] [rbp-88h]
  struct DiagnosticsInfo v27[7]; // [rsp+80h] [rbp-80h] BYREF
  struct DiagnosticsInfo v28; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v29[4]; // [rsp+C0h] [rbp-40h] BYREF
  void **v30; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v31[272]; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v32; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v33[48]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v30,
    (__int64)"DesktopIconMoves");
  v30 = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  DesktopIconLayoutTelemetry::DesktopIconMoves::StartActivity((DesktopIconLayoutTelemetry::DesktopIconMoves *)&v30);
  v19 = 1;
  v20 = 0LL;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v19,
    (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 136) >> 64)),
    1);
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Items = CListViewHost::GetItems(this - 64, 1, 0, (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v28);
  v9 = Items;
  if ( Items >= 0 )
  {
    v29[0] = 0;
    v11 = (*(__int64 (__fastcall **)(struct DiagnosticsInfo, _DWORD *))(**(_QWORD **)&v28 + 24LL))(v28, v29);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        795LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v11);
      v12 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v12 + 16LL))(v12);
      }
      goto LABEL_8;
    }
    v13 = lambda_c52c1d72870ba1217118d1af95a32e4b_::_lambda_c52c1d72870ba1217118d1af95a32e4b_(
            v27,
            this - 136,
            (__int64)a4,
            (__int64)a3,
            (__int64)&v28,
            (__int64)v29,
            (__int64)a2,
            (__int64)&v30);
    *(_QWORD *)v23 = retaddr;
    v24 = "shell\\shell32\\listviewhost.cpp";
    v25 = "PositionSelectedItems DPIAware";
    v26 = 797;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
      1u,
      0);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v21);
    v14 = lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()((__int64)v13);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v14,
        (__int64)v21,
        (struct wil::ThreadErrorContext *)0x7E506B,
        (__int64)v23);
    }
    if ( *(_QWORD *)v21 )
    {
      *(_DWORD *)(*(_QWORD *)v21 + 16LL) = v22;
    }
    if ( (v9 & 0x80000000) == 0 )
    {
      v17 = IconLayoutEngine::LogGridWorkspaces(
              (IconLayoutEngine *)(this + 80),
              (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)&v30);
      v9 = v17;
      if ( v17 >= 0 )
      {
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)&v30);
        v9 = 0;
        goto LABEL_19;
      }
      v15 = (unsigned int)v17;
      v16 = 883LL;
    }
    else
    {
      v15 = v9;
      v16 = 880LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v16, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v15);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v19);
    DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves((volatile signed __int32 **)&v30);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    793LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)Items);
  v10 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v10 + 16LL))(v10);
  }
LABEL_8:
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v19);
  v30 = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v30);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v33);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v31);
  return v9;
}
