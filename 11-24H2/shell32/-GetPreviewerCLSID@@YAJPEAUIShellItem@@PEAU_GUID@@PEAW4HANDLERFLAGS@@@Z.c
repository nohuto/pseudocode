/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18010477C
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800966B0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800A7120 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800C3B90 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180485420 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18007F320 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801046C0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180106518 (--0-$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x1801065C4 (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_376d112d78ed618b325afe14866f5540_::operator() @ 0x18020F908 (_lambda_376d112d78ed618b325afe14866f5540_--operator().c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x18021DAB8 (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z @ 0x180436894 (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x180436D38 (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  wil::details_abi *v4; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v6; // rbx
  int v7; // edi
  int v8; // eax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rcx
  HRESULT v13; // eax
  const struct DiagnosticsInfo *v15; // [rsp+20h] [rbp-E0h]
  int v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+4Ch] [rbp-B4h]
  unsigned int v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  __int16 v22; // [rsp+68h] [rbp-98h]
  struct IShellItem *v23; // [rsp+70h] [rbp-90h] BYREF
  enum HANDLERFLAGS *v24; // [rsp+78h] [rbp-88h] BYREF
  char v25; // [rsp+80h] [rbp-80h] BYREF
  int v26[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v27; // [rsp+90h] [rbp-70h] BYREF
  int v28; // [rsp+94h] [rbp-6Ch] BYREF
  CLSID pclsid; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v30[42]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz[4]; // [rsp+200h] [rbp+100h] BYREF
  unsigned int *v32; // [rsp+208h] [rbp+108h]
  CLSID *p_pclsid; // [rsp+210h] [rbp+110h]
  enum HANDLERFLAGS **v34; // [rsp+218h] [rbp+118h]
  char *v35; // [rsp+220h] [rbp+120h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v23 = a1;
  v24 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v27 = 0;
  wil::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v30);
  v30[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v30);
  pclsid = 0LL;
  v25 = 0;
  *(_QWORD *)psz = &v23;
  v32 = &v27;
  p_pclsid = &pclsid;
  v34 = &v24;
  v35 = &v25;
  *(_QWORD *)v19 = retaddr;
  v20 = "shell\\shell32\\richpreviewutil.cpp";
  v21 = 0LL;
  v22 = 122;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    1u,
    2u);
  LOBYTE(v4) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v4);
  v6 = ThreadLocalDataCache;
  *(_QWORD *)v16 = ThreadLocalDataCache;
  v17 = 0;
  v7 = 0;
  v18 = 0;
  if ( ThreadLocalDataCache )
  {
    v18 = *((_DWORD *)ThreadLocalDataCache + 4);
    v17 = **((_DWORD **)ThreadLocalDataCache + 1);
    v6 = *(struct wil::details_abi::ThreadLocalData **)v16;
    *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
    v7 = v18;
  }
  v8 = lambda_376d112d78ed618b325afe14866f5540_::operator()(psz);
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (int)v16,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (unsigned int)v19,
      v15);
  if ( v6 )
    *((_DWORD *)v6 + 4) = v7;
  if ( v25 )
    goto LABEL_18;
  *(_QWORD *)v26 = 0LL;
  BindToHandler = v23->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
  v10 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))BindToHandler)(
          v23,
          0LL,
          &BHID_AssociationArray,
          &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          v26);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v28 = 39;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, const wchar_t *, WCHAR *, int *))(**(_QWORD **)v26 + 32LL))(
            *(_QWORD *)v26,
            16LL,
            16LL,
            L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
            psz,
            &v28);
    if ( v11 < 0 )
    {
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
      goto LABEL_19;
    }
    v13 = SHCLSIDFromString(psz, &pclsid);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (int)"shell\\shell32\\richpreviewutil.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_13;
    }
    v11 = _ValidateHandlerRegistration(&pclsid);
    if ( v11 < 0 )
      goto LABEL_13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
LABEL_18:
    FileExplorerTelemetry::FilePreviewGeneration::Stop(v30, v27);
    *a2 = pclsid;
    v11 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8B,
    (int)"shell\\shell32\\richpreviewutil.cpp",
    (const char *)(unsigned int)v10);
  v12 = *(_QWORD *)v26;
  if ( *(_QWORD *)v26 )
  {
    *(_QWORD *)v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_19:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v30);
  return (unsigned int)v11;
}
