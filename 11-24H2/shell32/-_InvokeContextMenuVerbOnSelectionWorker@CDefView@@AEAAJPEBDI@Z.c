/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x180083990 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801C7DDC (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180059CE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800841F8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1800842A0 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800842CC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1800843BC (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180084590 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1800856C4 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095434 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800A7380 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A74D4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A9930 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A99F4 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_1800A99F4.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800A9A28 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_1800A9A28.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A9A80 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800C36D8 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800E49FC (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E4A3C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1800F2E54 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180122934 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180122BB0 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801C5D90 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1801E620C (SHInvokeCommandOnBackgroundThread.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x1801E665C (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1FileActionMetadata@@UEAA@XZ @ 0x1801EE908 (--1FileActionMetadata@@UEAA@XZ.c)
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x1801F1BA0 (-ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@Z @ 0x18020C958 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x18020CAA4 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x18020CAE4 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18020EF20 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802138A8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x180214F8C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@0@@Z @ 0x180216080 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetr_ea_180216080.c)
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@FileExplorerTelemetryCommon@@PEBG@Z @ 0x18021CEF8 (--0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@FileExplorerTelemet.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1802319E4 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x180231AB8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180233358 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@De.c)
 *     ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z @ 0x180234A4C (-SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z.c)
 *     ?SetActionName@FileActionMetadata@@QEAAXPEBG@Z @ 0x180235CD4 (-SetActionName@FileActionMetadata@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_f83a87faa9f17ab281561cff14cdfd7a_::_lambda_f83a87faa9f17ab281561cff14cdfd7a_ @ 0x1802D7834 (_lambda_f83a87faa9f17ab281561cff14cdfd7a_--_lambda_f83a87faa9f17ab281561cff14cdfd7a_.c)
 *     _lambda_f83a87faa9f17ab281561cff14cdfd7a_::operator() @ 0x1802D902C (_lambda_f83a87faa9f17ab281561cff14cdfd7a_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NXZ @ 0x1802F2728 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@d_ea_1802F2728.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelectionWorker(CDefView *this, PCSTR pszSrc, char a3)
{
  unsigned __int64 v6; // r15
  char *v7; // rbx
  struct IShellItemArray *v8; // rdi
  unsigned int ExplorerFlag; // r12d
  int v10; // ebx
  char IsEnabled; // al
  char *v12; // r8
  __int64 v13; // rcx
  int v15; // eax
  signed int Error; // r15d
  char v17; // al
  int v18; // ecx
  void *v19; // rsi
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rbx
  CBaseShellFolderViewCB *v24; // rcx
  __int64 (__fastcall *v25)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  __int64 v26; // rax
  const unsigned __int16 *v27; // rdx
  char v28; // al
  __int64 v29; // rcx
  int v30; // eax
  wil::details::in1diag3 *v31; // rcx
  __int64 v32; // rdx
  unsigned __int64 v33; // rdx
  unsigned __int8 v34; // cl
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  char v42; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v43; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+78h] [rbp-88h] BYREF
  int v45; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v46; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v47; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  struct IShellItemArray *v49; // [rsp+98h] [rbp-68h] BYREF
  void **v50; // [rsp+A0h] [rbp-60h] BYREF
  GUID v51; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B8h] [rbp-48h]
  __int64 v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  __int128 v55; // [rsp+D0h] [rbp-30h]
  __m128i si128; // [rsp+E0h] [rbp-20h]
  __int128 v57; // [rsp+F0h] [rbp-10h]
  __int64 v58; // [rsp+100h] [rbp+0h]
  char v59; // [rsp+108h] [rbp+8h]
  __int128 v60; // [rsp+110h] [rbp+10h]
  __int128 v61; // [rsp+120h] [rbp+20h]
  __int128 v62; // [rsp+130h] [rbp+30h] BYREF
  void **v63; // [rsp+140h] [rbp+40h] BYREF
  int v64; // [rsp+148h] [rbp+48h]
  unsigned __int16 v65[80]; // [rsp+14Ch] [rbp+4Ch] BYREF
  __int64 v66; // [rsp+1ECh] [rbp+ECh]
  int v67; // [rsp+1F4h] [rbp+F4h]
  __int16 v68; // [rsp+1F8h] [rbp+F8h]
  char v69; // [rsp+1FAh] [rbp+FAh]
  void **v70; // [rsp+200h] [rbp+100h] BYREF
  char v71[272]; // [rsp+208h] [rbp+108h] BYREF
  char v72[8]; // [rsp+318h] [rbp+218h] BYREF
  char v73[48]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pwszDst[64]; // [rsp+350h] [rbp+250h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  v6 = ((unsigned __int64)this + 200) & -(__int64)(this != 0LL);
  TelemetryCorrelationVectorServiceProvider::Make(&v49, v6);
  v7 = 0LL;
  pv = 0LL;
  v8 = v49;
  if ( v49 )
  {
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)&v49[6],
      (char **)&pv);
    v7 = (char *)pv;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v70,
    "DefViewInvoke");
  v70 = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)&v70,
    v7);
  if ( v7 )
    CoTaskMemFree(v7);
  ExplorerFlag = CDefView::_GetExplorerFlag(this);
  v10 = 0;
  if ( !pszSrc )
  {
    if ( !(unsigned int)CDefView::_OnDefaultCommand(this) )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite(&v43, v8, v6);
      FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(&v63, 2LL, &pszStart);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
      v12 = (char *)this + 1152;
      v13 = *((_QWORD *)this + 144);
      if ( IsEnabled )
      {
        v49 = v43;
        v45 = 35;
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
          &v45,
          &v49,
          (char *)this + (-(__int64)(v13 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 1160,
          &v63);
      }
      else
      {
        if ( !v13 )
          v12 = (char *)this + 1160;
        v49 = v43;
        v45 = 35;
        FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
          &v45,
          &v49,
          v12,
          &v63);
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v70, 1LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke((FileExplorerTelemetry::DefViewInvoke *)&v70);
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
      return 1LL;
    }
    if ( (a3 & 0x20) != 0 )
    {
      pszSrc = "properties";
    }
    else if ( (a3 & 0x10) != 0 )
    {
      pszSrc = "opennewtab";
    }
    else
    {
      v10 = 2;
      ExplorerFlag |= 1u;
      if ( (a3 & 4) != 0 )
        ExplorerFlag |= 4u;
    }
  }
  v15 = v10 | 4;
  if ( !pszSrc )
    v15 = v10;
  v40 = v15;
  if ( pszSrc || (unsigned int)CDefView::IsSafeToDefaultVerb(this) && (int)CDefView::_FireEvent(this, 203, 0LL) >= 0 )
  {
    if ( !SHAnsiToUnicode(pszSrc, pwszDst, 64) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_66;
    }
    CDefView::_OnDelayedSelectionChange(this);
    v43 = 0LL;
    Error = CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v43);
    if ( Error < 0 )
      goto LABEL_66;
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    CDefView::GetWorkingDirectory(this, (unsigned __int16 **)&pv);
    v47 = 0LL;
    v17 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LLPForFileLaunch>::GetImpl'::`2'::impl);
    v18 = 4;
    if ( v17 )
      v18 = 516;
    v45 = v18;
    v46 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    Error = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
              &v47,
              &v46,
              &v45);
    v19 = pv;
    if ( Error < 0 )
    {
LABEL_62:
      ((void (__fastcall *)(struct IShellItemArray *))v43->lpVtbl->Release)(v43);
      v39 = v47;
      if ( v47 )
      {
        v47 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      if ( v19 )
        CoTaskMemFree(v19);
      goto LABEL_66;
    }
    (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v47 + 24LL))(v47, this);
    v20 = v47 + 40;
    if ( !v47 )
      v20 = 0LL;
    TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
      &v41,
      v8,
      v20,
      ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
    v21 = (unsigned __int8)(a3 & 8) << 27;
    LODWORD(v21) = v21 | 0x10000000;
    if ( (a3 & 4) == 0 )
      v21 = (unsigned __int8)(a3 & 8) << 27;
    v22 = v47 + 40;
    if ( !v47 )
      v22 = 0LL;
    Error = SHInvokeCommandOnBackgroundThread(
              *((_QWORD *)this + 89),
              v22,
              v43,
              v21,
              ExplorerFlag,
              (unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0),
              v19);
    v23 = v41;
    if ( Error < 0
      || (v46 = 0, (int)IShellItemArray_GetEstimatedCount(v43, &v46) < 0)
      || !v46
      || (v44 = 0LL,
          ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v43->lpVtbl->GetItemAt)(v43, 0LL, &v44) < 0) )
    {
LABEL_60:
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      goto LABEL_62;
    }
    if ( v46 == 1 )
    {
      v24 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
      if ( v24 )
      {
        v25 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v24 + 24LL);
        if ( v25 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v24, 0x6Cu, (unsigned __int64)pwszDst, v44);
        else
          v25(v24, 108u, (unsigned __int64)pwszDst, v44);
      }
    }
    v45 = -1;
    v62 = 0LL;
    v26 = lambda_f83a87faa9f17ab281561cff14cdfd7a_::_lambda_f83a87faa9f17ab281561cff14cdfd7a_(
            (unsigned int)&v42,
            (_DWORD)this,
            (unsigned int)&v62,
            (unsigned int)&v44,
            (__int64)&v45);
    lambda_f83a87faa9f17ab281561cff14cdfd7a_::operator()(v26);
    v51 = GUID_NULL;
    v52 = 0LL;
    v53 = 4LL;
    v50 = &FileActionMetadata::`vftable';
    v54 = 0LL;
    v55 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v55) = 0;
    v57 = 0LL;
    v58 = 0LL;
    v59 = 0;
    v60 = 0LL;
    v61 = 0LL;
    FileActionMetadata::SetShellItems((FileActionMetadata *)&v50, v43);
    FileActionMetadata::SetActionName((FileActionMetadata *)&v50, v27);
    v28 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
    v29 = *((_QWORD *)this + 18);
    if ( v28 )
    {
      v30 = FileExplorerSessionWatcher::PostEventThroughSite(v29, 5LL);
      v31 = retaddr;
      if ( v30 < 0 )
      {
        v32 = 3949LL;
LABEL_53:
        wil::details::in1diag3::_Log_Hr(
          v31,
          (void *)v32,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v30);
      }
    }
    else
    {
      v30 = FileExplorerSessionWatcher::RecordEventThroughSite(v29, 5LL);
      v31 = retaddr;
      if ( v30 < 0 )
      {
        v32 = 3955LL;
        goto LABEL_53;
      }
    }
    v66 = 0LL;
    v67 = 0;
    v68 = 0;
    v69 = 0;
    v65[0] = 0;
    v63 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
    v64 = v40;
    StringCchCopyW((char *)v65, 80LL, (char *)pwszDst);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) )
    {
      if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v34, v33) )
      {
        wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
          v35,
          _lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemAndDetails_(
          v36,
          35LL,
          v23,
          v44,
          &v63,
          v45);
      }
    }
    else if ( FileExplorerTelemetry::IsEnabled(v34, v33) )
    {
      v38 = wil::details::static_lazy<FileExplorerTelemetry>::get(
              v37,
              _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(v38, 35LL, v23, v44, &v63, v45);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    FileActionMetadata::~FileActionMetadata((FileActionMetadata *)&v50);
    goto LABEL_60;
  }
  Error = -2147024891;
LABEL_66:
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v70,
    (unsigned int)Error);
  v70 = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v70);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v73);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v72);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(v71);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
  return (unsigned int)Error;
}
