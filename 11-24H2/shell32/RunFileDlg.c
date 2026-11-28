/*
 * XREFs of RunFileDlg @ 0x1802BC210
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180084468 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18020E9BC (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020FA6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180221878 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0CRunDlg@@QEAA@XZ @ 0x1802B2848 (--0CRunDlg@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802B2F50 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     ??1AppModeRestorer@@QEAA@XZ @ 0x1802B2FCC (--1AppModeRestorer@@QEAA@XZ.c)
 *     ??1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x1802B30AC (--1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1802B8FC8 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate @ 0x1802B97F0 (_anonymous_namespace_--TextScaleDialogTemplate.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18057B734 (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18057B7C8 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RunFileDlg(HWND hWndParent, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v10; // r12d
  CRunDlg *v11; // rax
  CRunDlg *v12; // rax
  LPARAM v13; // rdi
  char *v14; // rbx
  _DWORD *v15; // rsi
  DWORD v16; // eax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rbx
  int v21; // eax
  int Error; // ebx
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+38h] [rbp-D0h] BYREF
  LPCDLGTEMPLATEW v25; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26[42]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v27[16]; // [rsp+198h] [rbp+90h] BYREF

  v10 = SHCoInitialize();
  v11 = (CRunDlg *)operator new(0x158uLL);
  if ( !v11 )
    goto LABEL_23;
  v12 = CRunDlg::CRunDlg(v11);
  v13 = (LPARAM)v12;
  if ( !v12 )
    goto LABEL_23;
  v14 = *TelemetryCorrelationVector::Increment((char **)&v25, (CRunDlg *)((char *)v12 + 120));
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"RunDialog");
  v26[0] = (__int64)&RunDialogLoggingTelemetry::RunDialog::`vftable';
  RunDialogLoggingTelemetry::RunDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::RunDialog *)v26,
    v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
  *(_QWORD *)(v13 + 24) = a2;
  *(_QWORD *)(v13 + 32) = a3;
  *(_QWORD *)(v13 + 40) = a4;
  *(_QWORD *)(v13 + 48) = a5;
  v15 = (_DWORD *)(v13 + 56);
  *(_DWORD *)(v13 + 56) = a6;
  *(_DWORD *)(v13 + 112) = IsUserAnAdmin();
  v16 = SHRestricted(REST_RUNDLGMEMCHECKBOX);
  v18 = *(_DWORD *)(v13 + 56) | 0x20u;
  v19 = *(_DWORD *)(v13 + 56) & 0xFFFFFFDF;
  if ( !v16 )
    v19 = (unsigned int)v18;
  *v15 = v19;
  v20 = 1003LL;
  if ( !*(_DWORD *)(v13 + 112) )
    goto LABEL_10;
  if ( !(unsigned int)IsLUAEnabled(v18, v19) || (a6 & 0x40) == 0 )
  {
    v20 = 1005LL;
LABEL_10:
    *v15 &= ~0x40u;
    goto LABEL_11;
  }
  v20 = 1011LL;
LABEL_11:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v18, &Explorer_StartMenu_RunDialog_Stop, v17, 1u, (PEVENT_DATA_DESCRIPTOR)v27);
  BYTE4(v25) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && *(_DWORD *)Global_WindowsStorage_esServerMode() != 6 )
  {
    *(_DWORD *)(v13 + 64) |= 0x10u;
    LODWORD(hDialogTemplate) = SetPreferredAppMode(1LL);
    BYTE4(hDialogTemplate) = 1;
    v25 = hDialogTemplate;
  }
  hDialogTemplate = 0LL;
  if ( (int)anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)v20, (char **)&hDialogTemplate) < 0 )
    v21 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v20, hWndParent, (DLGPROC)RunDlgProc, v13);
  else
    v21 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, hWndParent, (DLGPROC)RunDlgProc, v13);
  if ( v21 >= 0 )
    Error = v21 == 0;
  else
    Error = ResultFromKnownLastError();
  wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
  AppModeRestorer::~AppModeRestorer((AppModeRestorer *)&v25);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v26, Error);
  (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v13 + 16LL))(v13);
  RunDialogLoggingTelemetry::RunDialog::~RunDialog((RunDialogLoggingTelemetry::RunDialog *)v26);
LABEL_23:
  if ( !v10 )
    CoUninitialize();
  return 0LL;
}
