/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180028A5C
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1800289B0 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801C1BDC (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x180029218 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1800292C0 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800292EC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x180029458 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180029620 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800298F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x18002A784 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18002AA10 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003A140 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x180054DF4 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180082BA4 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180083C8C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180083D50 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_180083D50.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180083D84 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180083DDC (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800A6B38 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800E3094 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E30D4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x18011C4E4 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18011C760 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801BFCA0 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1801E0CBC (SHInvokeCommandOnBackgroundThread.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x1801E110C (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1FileActionMetadata@@UEAA@XZ @ 0x1801ED998 (--1FileActionMetadata@@UEAA@XZ.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@Z @ 0x18020B278 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x18020B3C4 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x18020B404 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x18020C35C (-ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18020DDA8 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@0@@Z @ 0x1802131DC (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetr_ea_1802131DC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x1802139B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@FileExplorerTelemetryCommon@@PEBG@Z @ 0x18021A0A8 (--0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@FileExplorerTelemet.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18022E5A8 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x18022E67C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18022FEF8 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@De.c)
 *     ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z @ 0x1802314EC (-SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z.c)
 *     ?SetActionName@FileActionMetadata@@QEAAXPEBG@Z @ 0x180232584 (-SetActionName@FileActionMetadata@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _lambda_811c6b5111f098a076d9a69a173aa394_::_lambda_811c6b5111f098a076d9a69a173aa394_ @ 0x1802D9D28 (_lambda_811c6b5111f098a076d9a69a173aa394_--_lambda_811c6b5111f098a076d9a69a173aa394_.c)
 *     _lambda_811c6b5111f098a076d9a69a173aa394_::operator() @ 0x1802DBCE4 (_lambda_811c6b5111f098a076d9a69a173aa394_--operator().c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802DC9F4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NXZ @ 0x1802F9E20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@d_ea_1802F9E20.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int Error; // r15d
  char v17; // al
  int v18; // ecx
  void *v19; // rsi
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rbx
  IUnknown **v24; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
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
  int v40; // [rsp+20h] [rbp-E0h]
  int v41; // [rsp+40h] [rbp-C0h]
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  char v43; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h] BYREF
  int v46; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v47; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v48; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  struct IShellItemArray *v50; // [rsp+98h] [rbp-68h] BYREF
  void **v51; // [rsp+A0h] [rbp-60h] BYREF
  GUID v52; // [rsp+A8h] [rbp-58h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  __int128 v56; // [rsp+D0h] [rbp-30h]
  __m128i si128; // [rsp+E0h] [rbp-20h]
  __int128 v58; // [rsp+F0h] [rbp-10h]
  __int64 v59; // [rsp+100h] [rbp+0h]
  char v60; // [rsp+108h] [rbp+8h]
  __int128 v61; // [rsp+110h] [rbp+10h]
  __int128 v62; // [rsp+120h] [rbp+20h]
  __int128 v63; // [rsp+130h] [rbp+30h] BYREF
  void **v64; // [rsp+140h] [rbp+40h] BYREF
  int v65; // [rsp+148h] [rbp+48h]
  unsigned __int16 v66[80]; // [rsp+14Ch] [rbp+4Ch] BYREF
  __int64 v67; // [rsp+1ECh] [rbp+ECh]
  int v68; // [rsp+1F4h] [rbp+F4h]
  __int16 v69; // [rsp+1F8h] [rbp+F8h]
  char v70; // [rsp+1FAh] [rbp+FAh]
  void **v71; // [rsp+200h] [rbp+100h] BYREF
  char v72[272]; // [rsp+208h] [rbp+108h] BYREF
  char v73[8]; // [rsp+318h] [rbp+218h] BYREF
  char v74[48]; // [rsp+320h] [rbp+220h] BYREF
  struct _GUID pwszDst[8]; // [rsp+350h] [rbp+250h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  v6 = ((unsigned __int64)this + 200) & -(__int64)(this != 0LL);
  TelemetryCorrelationVectorServiceProvider::Make(&v50, v6);
  v7 = 0LL;
  pv = 0LL;
  v8 = v50;
  if ( v50 )
  {
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)&v50[6],
      (char **)&pv);
    v7 = (char *)pv;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v71,
    "DefViewInvoke");
  v71 = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)&v71,
    v7);
  if ( v7 )
    CoTaskMemFree(v7);
  ExplorerFlag = CDefView::_GetExplorerFlag(this);
  v10 = 0;
  if ( !pszSrc )
  {
    if ( !(unsigned int)CDefView::_OnDefaultCommand(this) )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite(&v44, v8, v6);
      FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(&v64, 2LL, &pszStart);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
      v12 = (char *)this + 1152;
      v13 = *((_QWORD *)this + 144);
      if ( IsEnabled )
      {
        v50 = v44;
        v46 = 35;
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
          &v46,
          &v50,
          (char *)this + (-(__int64)(v13 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 1160,
          &v64);
      }
      else
      {
        if ( !v13 )
          v12 = (char *)this + 1160;
        v50 = v44;
        v46 = 35;
        FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
          &v46,
          &v50,
          v12,
          &v64);
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v71, 1LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke((FileExplorerTelemetry::DefViewInvoke *)&v71);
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
  v41 = v15;
  if ( pszSrc || (unsigned int)CDefView::IsSafeToDefaultVerb(this) && (int)CDefView::_FireEvent(this, 203, 0LL) >= 0 )
  {
    if ( !SHAnsiToUnicode(pszSrc, (PWSTR)pwszDst, 64) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_66;
    }
    CDefView::_OnDelayedSelectionChange(this);
    v44 = 0LL;
    Error = CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v44);
    if ( Error < 0 )
      goto LABEL_66;
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    CDefView::GetWorkingDirectory(this, (unsigned __int16 **)&pv);
    v48 = 0LL;
    v17 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LLPForFileLaunch>::GetImpl'::`2'::impl);
    v18 = 4;
    if ( v17 )
      v18 = 516;
    v46 = v18;
    v47 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    Error = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
              &v48,
              &v47,
              &v46);
    v19 = pv;
    if ( Error < 0 )
    {
LABEL_62:
      ((void (__fastcall *)(struct IShellItemArray *))v44->lpVtbl->Release)(v44);
      v39 = v48;
      if ( v48 )
      {
        v48 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      if ( v19 )
        CoTaskMemFree(v19);
      goto LABEL_66;
    }
    (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v48 + 24LL))(v48, this);
    v20 = v48 + 40;
    if ( !v48 )
      v20 = 0LL;
    TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
      &v42,
      v8,
      v20,
      ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
    v21 = (unsigned __int8)(a3 & 8) << 27;
    LODWORD(v21) = v21 | 0x10000000;
    if ( (a3 & 4) == 0 )
      v21 = (unsigned __int8)(a3 & 8) << 27;
    v22 = v48 + 40;
    if ( !v48 )
      v22 = 0LL;
    Error = SHInvokeCommandOnBackgroundThread(
              *((_QWORD *)this + 89),
              v22,
              v44,
              v21,
              ExplorerFlag,
              (unsigned __int64)pwszDst & -(__int64)(LOWORD(pwszDst[0].Data1) != 0),
              v19);
    v23 = v42;
    if ( Error < 0
      || (v47 = 0, (int)IShellItemArray_GetEstimatedCount(v44, &v47) < 0)
      || !v47
      || (v45 = 0LL,
          ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v44->lpVtbl->GetItemAt)(v44, 0LL, &v45) < 0) )
    {
LABEL_60:
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      goto LABEL_62;
    }
    if ( v47 == 1 )
    {
      v24 = (IUnknown **)*((_QWORD *)this + 116);
      if ( v24 )
      {
        lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v24)[3].lpVtbl;
        if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v24, 0x6Cu, pwszDst, (unsigned __int16 **)v45);
        else
          lpVtbl(v24, 108u, pwszDst, (unsigned __int16 **)v45);
      }
    }
    v46 = -1;
    v63 = 0LL;
    v26 = lambda_811c6b5111f098a076d9a69a173aa394_::_lambda_811c6b5111f098a076d9a69a173aa394_(
            (unsigned int)&v43,
            (_DWORD)this,
            (unsigned int)&v63,
            (unsigned int)&v45,
            (__int64)&v46);
    lambda_811c6b5111f098a076d9a69a173aa394_::operator()(v26);
    v52 = GUID_NULL;
    v53 = 0LL;
    v54 = 4LL;
    v51 = &FileActionMetadata::`vftable';
    v55 = 0LL;
    v56 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v56) = 0;
    v58 = 0LL;
    v59 = 0LL;
    v60 = 0;
    v61 = 0LL;
    v62 = 0LL;
    FileActionMetadata::SetShellItems((FileActionMetadata *)&v51, v44);
    FileActionMetadata::SetActionName((FileActionMetadata *)&v51, v27);
    v28 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
    v29 = *((_QWORD *)this + 18);
    if ( v28 )
    {
      v30 = FileExplorerSessionWatcher::PostEventThroughSite(v29, 5LL, &v51);
      v31 = retaddr;
      if ( v30 < 0 )
      {
        v32 = 3972LL;
LABEL_53:
        wil::details::in1diag3::_Log_Hr(
          v31,
          (void *)v32,
          (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v30,
          v40);
      }
    }
    else
    {
      v30 = FileExplorerSessionWatcher::RecordEventThroughSite(v29, 5LL, &v51);
      v31 = retaddr;
      if ( v30 < 0 )
      {
        v32 = 3978LL;
        goto LABEL_53;
      }
    }
    v67 = 0LL;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    v66[0] = 0;
    v64 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
    v65 = v41;
    StringCchCopyW((char *)v66, 80LL, (char *)pwszDst);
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
          v45,
          &v64,
          v46);
      }
    }
    else if ( FileExplorerTelemetry::IsEnabled(v34, v33) )
    {
      v38 = wil::details::static_lazy<FileExplorerTelemetry>::get(
              v37,
              _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(v38, 35LL, v23, v45, &v64, v46);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    FileActionMetadata::~FileActionMetadata((FileActionMetadata *)&v51);
    goto LABEL_60;
  }
  Error = -2147024891;
LABEL_66:
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v71,
    (unsigned int)Error);
  v71 = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v71);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v74);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v73);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(v72);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
  return (unsigned int)Error;
}
