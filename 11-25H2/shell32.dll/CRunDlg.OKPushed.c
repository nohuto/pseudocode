/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA?AW4Variant_57437827@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@QEAA_NXZ
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z
 *     ?NotifyParent@CRunDlg@@AEAAHHPEAUHWND__@@PEBGW4SHELL_EXEC_CMD_LINE_OPTIONS@@@Z
 *     ?OpenRunDlgMRU@@YAPEAXXZ
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z
 *     ?ResolveTildeToUserProfile@@YA_NPEAG_K@Z
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z
 *     ?UnescapeDoubledBackslashes@@YAXPEAG@Z
 *     __security_check_cookie
 *     AddMRUStringW
 *     FreeMRUList
 */

// Hidden C++ exception states: #wind=5
_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  char *v1; // r14
  char *v2; // rdi
  unsigned __int8 Variant; // r15
  bool DoesUserTrustTextPrompt; // bl
  const unsigned __int16 *v6; // r9
  unsigned __int16 *v7; // rdx
  int v8; // r12d
  int v9; // r15d
  unsigned int v10; // r13d
  char *v11; // rbx
  volatile signed __int32 *v12; // rdi
  HWND Window; // rbx
  unsigned int v14; // ebx
  char *v15; // r13
  int v16; // eax
  __int64 (__fastcall *v17)(__int64); // rbx
  HWND v18; // rcx
  HWND DlgItem; // rax
  BOOL v20; // r15d
  __int64 v21; // [rsp+20h] [rbp-678h]
  __int64 uFlags; // [rsp+30h] [rbp-668h]
  bool v23; // [rsp+40h] [rbp-658h]
  unsigned __int8 v24; // [rsp+40h] [rbp-658h]
  bool v25; // [rsp+41h] [rbp-657h]
  __int64 v26[2]; // [rsp+48h] [rbp-650h] BYREF
  char v27; // [rsp+58h] [rbp-640h]
  char *v28; // [rsp+60h] [rbp-638h] BYREF
  volatile signed __int32 *v29; // [rsp+68h] [rbp-630h] BYREF
  void **v30; // [rsp+70h] [rbp-628h] BYREF
  _BYTE v31[272]; // [rsp+78h] [rbp-620h] BYREF
  volatile signed __int32 *v32; // [rsp+188h] [rbp-510h] BYREF
  _BYTE v33[48]; // [rsp+190h] [rbp-508h] BYREF
  struct HWND__ String[132]; // [rsp+1C0h] [rbp-4D8h] BYREF
  WCHAR v35[64]; // [rsp+3D0h] [rbp-2C8h] BYREF
  char v36[528]; // [rsp+450h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+0h]

  v1 = (char *)this;
  v2 = (char *)this;
  v28 = (char *)this;
  v26[0] = (__int64)this;
  if ( (*((_BYTE *)this + 64) & 1) != 0 )
  {
    return 1LL;
  }
  GetDlgItemTextW(*((HWND *)this + 2), 12298, (LPWSTR)String, 260);
  PathRemoveBlanksW((LPWSTR)String);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
  {
    v26[1] = (__int64)v1;
    v27 = 1;
    Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
    DoesUserTrustTextPrompt = 1;
    v23 = 1;
    try
    {
      if ( MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
             (volatile signed __int32 **)v1 + 35,
             (const unsigned __int16 *)String,
             L"Microsoft Win32 Run Dialog")
        && (Variant == 3 || Variant == 2 && !v1[336]) )
      {
        DoesUserTrustTextPrompt = MaliciousTextScanning::TryDoesUserTrustTextPrompt(
                                    *((MaliciousTextScanning **)v1 + 2),
                                    String,
                                    0LL,
                                    v6);
        v23 = DoesUserTrustTextPrompt;
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x379,
        (unsigned int)"shell\\shell32\\rundlg.cpp",
        (const char *)v6);
      DoesUserTrustTextPrompt = v23;
      v2 = v28;
      v1 = v28;
    }
    if ( !DoesUserTrustTextPrompt )
    {
      SetDlgItemTextW(*((HWND *)v1 + 2), 12298, &pszStart);
      v2[336] = 0;
      return 0LL;
    }
    v2[336] = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55239673>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55239673>::GetImpl'::`2'::impl) )
  {
    PathUnquoteSpacesW((LPWSTR)String);
    UnescapeDoubledBackslashes((WCHAR *)String);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61815311>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61815311>::GetImpl'::`2'::impl) )
    {
      ResolveTildeToUserProfile((char *)String, v7);
    }
  }
  SHExpandEnvironmentStringsW((__int64)String, (__int64)v36, 260LL);
  v24 = 0;
  v8 = -510;
  if ( (v1[56] & 0x40) != 0 )
  {
    v8 = (IsDlgButtonChecked(*((HWND *)v1 + 2), 12307) != 0) - 511;
  }
  else if ( (*((_DWORD *)v1 + 14) & 0x100) != 0 )
  {
    if ( GetKeyState(16) >= 0 || (v24 = 1, GetKeyState(17) >= 0) )
    {
      v24 = 0;
    }
  }
  if ( !(unsigned int)_o__wcsnicmp((__int64)v36, (__int64)L"http://", 7LL)
    || !(unsigned int)_o__wcsnicmp((__int64)v36, (__int64)L"https://", 8LL)
    || (v25 = 0, !(unsigned int)_o__wcsnicmp((__int64)v36, (__int64)L"www.", 4LL)) )
  {
    v25 = 1;
  }
  v9 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v29, (TraceLoggingCorrelationVector *)(v1 + 120));
  v10 = (*((_DWORD *)v1 + 16) & 8u) >> 3;
  v11 = 0LL;
  v28 = 0LL;
  v12 = v29;
  if ( v29 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v28,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v12 + 12), &v28);
    v11 = v28;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v30,
    (__int64)"Execute");
  v30 = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)&v30,
    v11,
    v8 == -511,
    v24,
    v25,
    v10);
  if ( v11 )
  {
    CoTaskMemFree(v11);
  }
  if ( !(unsigned int)PromptForMedia(*((_QWORD *)v1 + 2), v36) )
  {
    v9 = -2147023784;
LABEL_50:
    SetWindowPos(*((HWND *)v1 + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)v1 + 2)) )
    {
      v28 = 0LL;
      SHProcessMessagesUntilEventsEx(v18, (void **)&v28, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)v1 + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)v1 + 2), 12298);
    SetFocus(DlgItem);
    goto LABEL_53;
  }
  GetWindowTextW(*((HWND *)v1 + 2), v35, 64);
  SetWindowPos(*((HWND *)v1 + 2), 0LL, 0, 0, 0, 0, 0x97u);
  Window = GetWindow(*((HWND *)v1 + 2), 4u);
  v28 = (char *)Window;
  if ( Window )
  {
    if ( GetForegroundWindow() == *(HWND *)(v26[0] + 16) )
    {
      SetActiveWindow(Window);
    }
  }
  else
  {
    v28 = *(char **)(v26[0] + 16);
  }
  SetPropW(*((HWND *)v1 + 2), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  v14 = (*((_DWORD *)v1 + 14) & 4 | 0xE0u) >> 2;
  if ( (*((_DWORD *)v1 + 14) & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)v1 + 2), 12306) == 1 )
  {
    v14 |= 4u;
  }
  if ( v24 )
  {
    v14 |= 0x40u;
  }
  v15 = v28;
  v16 = CRunDlg::NotifyParent((__int64)v1, v8, (HWND)v28, (__int64)v36, v14);
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      v9 = 0;
    }
  }
  else if ( v8 == -511 )
  {
    v9 = -2147418113;
  }
  else
  {
    v28 = 0LL;
    LODWORD(v26[0]) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v28, (int *)v26);
    TelemetryCorrelationVectorServiceProvider::ChainSite(v26, (CWRLObjectWithGITSite *)v12, (struct IUnknown *)v28);
    LODWORD(uFlags) = v14;
    LODWORD(v21) = 1;
    v9 = ShellExecCmdLineWithSite(v26[0], (__int64)v15, (__int64)v36, *((_QWORD *)v1 + 4), v21, (__int64)v35, uFlags);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  }
  RemovePropW(*((HWND *)v1 + 2), L"AllowConsentToStealFocus");
  if ( v9 < 0 )
  {
    goto LABEL_50;
  }
  v17 = OpenRunDlgMRU();
  if ( v17 )
  {
    StringCchCatW((unsigned __int16 *)String, 262LL, (char *)L"\\1");
    AddMRUStringW((__int64)v17, (__int64)String);
    FreeMRUList((__int64)v17);
  }
LABEL_53:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)&v30,
    v9);
  v20 = v9 >= 0;
  v30 = &RunDialogLoggingTelemetry::Execute::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v30);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v33);
  wil::details::shared_object<wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v31);
  if ( v12 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v12);
  }
  return v20;
}
