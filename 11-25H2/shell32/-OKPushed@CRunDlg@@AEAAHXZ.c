/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD8F0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1800295C4 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180029620 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800298F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18011C760 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180123C4C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     FreeMRUList @ 0x1801C8C14 (FreeMRUList.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18020D844 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z @ 0x18020D8E8 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x1802172D8 (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021E930 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180221DFC (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1802249D0 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1802249D0.c)
 *     ?reset@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18022504C (-reset@-$shared_object@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18022A618 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18022D53C (--1-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VRu.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1802B2D10 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?NotifyParent@CRunDlg@@AEAAHHPEAUHWND__@@PEBGW4SHELL_EXEC_CMD_LINE_OPTIONS@@@Z @ 0x1802B9740 (-NotifyParent@CRunDlg@@AEAAHHPEAUHWND__@@PEBGW4SHELL_EXEC_CMD_LINE_OPTIONS@@@Z.c)
 *     ?ResolveTildeToUserProfile@@YA_NPEAG_K@Z @ 0x1802BA1DC (-ResolveTildeToUserProfile@@YA_NPEAG_K@Z.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1802BB11C (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z @ 0x1802BB310 (-TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z.c)
 *     ?UnescapeDoubledBackslashes@@YAXPEAG@Z @ 0x1802BB7B0 (-UnescapeDoubledBackslashes@@YAXPEAG@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA?AW4Variant_57437827@@W4VariantReportingKind@3@_N@Z @ 0x1802BC0BC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA-AW4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAA_NXZ @ 0x1802BC168 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ @ 0x1802BC2F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@QEAA_NXZ @ 0x1802BC47C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@QEAA_NXZ.c)
 *     AddMRUStringW @ 0x18058BE0C (AddMRUStringW.c)
 */

// Hidden C++ exception states: #wind=5
_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  char *v1; // r14
  char *v2; // rdi
  char Variant; // r15
  bool DoesUserTrustTextPrompt; // bl
  const unsigned __int16 *v6; // r9
  unsigned __int64 v7; // rdx
  unsigned int v8; // r12d
  int v9; // r15d
  unsigned int v10; // r13d
  char *v11; // rbx
  __int64 v12; // rdi
  HWND Window; // rbx
  unsigned int v14; // ebx
  char *v15; // r13
  int v16; // eax
  void *v17; // rbx
  HWND v18; // rcx
  HWND DlgItem; // rax
  BOOL v20; // r15d
  bool v21; // [rsp+40h] [rbp-658h]
  bool v22; // [rsp+40h] [rbp-658h]
  bool v23; // [rsp+41h] [rbp-657h]
  __int64 v24[2]; // [rsp+48h] [rbp-650h] BYREF
  char v25; // [rsp+58h] [rbp-640h]
  char *v26; // [rsp+60h] [rbp-638h] BYREF
  __int64 v27; // [rsp+68h] [rbp-630h] BYREF
  void **v28; // [rsp+70h] [rbp-628h] BYREF
  _BYTE v29[272]; // [rsp+78h] [rbp-620h] BYREF
  _BYTE v30[8]; // [rsp+188h] [rbp-510h] BYREF
  _BYTE v31[48]; // [rsp+190h] [rbp-508h] BYREF
  struct HWND__ String[132]; // [rsp+1C0h] [rbp-4D8h] BYREF
  WCHAR v33[64]; // [rsp+3D0h] [rbp-2C8h] BYREF
  unsigned __int16 v34[264]; // [rsp+450h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+0h]

  v1 = (char *)this;
  v2 = (char *)this;
  v26 = (char *)this;
  v24[0] = (__int64)this;
  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, (LPWSTR)String, 260);
  PathRemoveBlanksW((LPWSTR)String);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
  {
    v24[1] = (__int64)v1;
    v25 = 1;
    Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
    DoesUserTrustTextPrompt = 1;
    v21 = 1;
    try
    {
      if ( MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
             (MaliciousTextScanning::Scanner *)(v1 + 280),
             (const unsigned __int16 *)String,
             L"Microsoft Win32 Run Dialog")
        && (Variant == 3 || Variant == 2 && !v1[336]) )
      {
        DoesUserTrustTextPrompt = MaliciousTextScanning::TryDoesUserTrustTextPrompt(
                                    *((MaliciousTextScanning **)v1 + 2),
                                    String,
                                    0LL,
                                    v6);
        v21 = DoesUserTrustTextPrompt;
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x379,
        (unsigned int)"shell\\shell32\\rundlg.cpp",
        (const char *)v6);
      DoesUserTrustTextPrompt = v21;
      v2 = v26;
      v1 = v26;
    }
    if ( !DoesUserTrustTextPrompt )
    {
      SetDlgItemTextW(*((HWND *)v1 + 2), 12298, &pszStart);
      v2[336] = 0;
      return 0LL;
    }
    v2[336] = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55239673>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55239673>::GetImpl'::`2'::impl) )
  {
    PathUnquoteSpacesW((LPWSTR)String);
    UnescapeDoubledBackslashes((LPCWSTR)String);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61815311>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61815311>::GetImpl'::`2'::impl) )
      ResolveTildeToUserProfile((unsigned __int16 *)String, v7);
  }
  SHExpandEnvironmentStringsW(String, v34, 260LL);
  v22 = 0;
  v8 = -510;
  if ( (v1[56] & 0x40) != 0 )
  {
    v8 = (IsDlgButtonChecked(*((HWND *)v1 + 2), 12307) != 0) - 511;
  }
  else if ( (*((_DWORD *)v1 + 14) & 0x100) != 0 )
  {
    if ( GetKeyState(16) >= 0 || (v22 = 1, GetKeyState(17) >= 0) )
      v22 = 0;
  }
  if ( !(unsigned int)_o__wcsnicmp(v34, L"http://", 7LL)
    || !(unsigned int)_o__wcsnicmp(v34, L"https://", 8LL)
    || (v23 = 0, !(unsigned int)_o__wcsnicmp(v34, L"www.", 4LL)) )
  {
    v23 = 1;
  }
  v9 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v27, v1 + 120);
  v10 = (*((_DWORD *)v1 + 16) & 8u) >> 3;
  v11 = 0LL;
  v26 = 0LL;
  v12 = v27;
  if ( v27 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v26,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v12 + 48), &v26);
    v11 = v26;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v28);
  v28 = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)&v28,
    v11,
    v8 == -511,
    v22,
    v23,
    v10);
  if ( v11 )
    CoTaskMemFree(v11);
  if ( !(unsigned int)PromptForMedia(*((HWND *)v1 + 2), v34) )
  {
    v9 = -2147023784;
LABEL_50:
    SetWindowPos(*((HWND *)v1 + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)v1 + 2)) )
    {
      v26 = 0LL;
      SHProcessMessagesUntilEventsEx(v18, (void **)&v26, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)v1 + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)v1 + 2), 12298);
    SetFocus(DlgItem);
    goto LABEL_53;
  }
  GetWindowTextW(*((HWND *)v1 + 2), v33, 64);
  SetWindowPos(*((HWND *)v1 + 2), 0LL, 0, 0, 0, 0, 0x97u);
  Window = GetWindow(*((HWND *)v1 + 2), 4u);
  v26 = (char *)Window;
  if ( Window )
  {
    if ( GetForegroundWindow() == *(HWND *)(v24[0] + 16) )
      SetActiveWindow(Window);
  }
  else
  {
    v26 = *(char **)(v24[0] + 16);
  }
  SetPropW(*((HWND *)v1 + 2), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  v14 = (*((_DWORD *)v1 + 14) & 4 | 0xE0u) >> 2;
  if ( (*((_DWORD *)v1 + 14) & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)v1 + 2), 12306) == 1 )
    v14 |= 4u;
  if ( v22 )
    v14 |= 0x40u;
  v15 = v26;
  v16 = CRunDlg::NotifyParent(v1, v8, v26, v34, v14);
  if ( v16 )
  {
    if ( v16 == 1 )
      v9 = 0;
  }
  else if ( v8 == -511 )
  {
    v9 = -2147418113;
  }
  else
  {
    v26 = 0LL;
    LODWORD(v24[0]) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v26, v24);
    TelemetryCorrelationVectorServiceProvider::ChainSite(v24, (CWRLObjectWithGITSite *)v12, (struct IUnknown *)v26);
    v9 = ShellExecCmdLineWithSite(v24[0], v15, v34, *((_QWORD *)v1 + 4), 1, v33, v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  }
  RemovePropW(*((HWND *)v1 + 2), L"AllowConsentToStealFocus");
  if ( v9 < 0 )
    goto LABEL_50;
  v17 = OpenRunDlgMRU();
  if ( v17 )
  {
    StringCchCatW((unsigned __int16 *)String, 262LL, (char *)L"\\1");
    AddMRUStringW(v17, String);
    FreeMRUList(v17);
  }
LABEL_53:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v28,
    (unsigned int)v9);
  v20 = v9 >= 0;
  v28 = &RunDialogLoggingTelemetry::Execute::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v31);
  wil::details::shared_object<wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v30);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>(v29);
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v12);
  return v20;
}
