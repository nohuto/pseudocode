/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_376d112d78ed618b325afe14866f5540_::operator()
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
  int v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+4Ch] [rbp-B4h]
  unsigned int v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+60h] [rbp-A0h]
  __int16 v21; // [rsp+68h] [rbp-98h]
  struct IShellItem *v22; // [rsp+70h] [rbp-90h] BYREF
  enum HANDLERFLAGS *v23; // [rsp+78h] [rbp-88h] BYREF
  char v24; // [rsp+80h] [rbp-80h] BYREF
  int v25[2]; // [rsp+88h] [rbp-78h] BYREF
  int v26; // [rsp+90h] [rbp-70h] BYREF
  int v27; // [rsp+94h] [rbp-6Ch] BYREF
  CLSID pclsid; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v29[42]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz[4]; // [rsp+200h] [rbp+100h] BYREF
  int *v31; // [rsp+208h] [rbp+108h]
  CLSID *p_pclsid; // [rsp+210h] [rbp+110h]
  enum HANDLERFLAGS **v33; // [rsp+218h] [rbp+118h]
  char *v34; // [rsp+220h] [rbp+120h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v22 = a1;
  v23 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v26 = 0;
  wil::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v29);
  v29[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v29);
  pclsid = 0LL;
  v24 = 0;
  *(_QWORD *)psz = &v22;
  v31 = &v26;
  p_pclsid = &pclsid;
  v33 = &v23;
  v34 = &v24;
  *(_QWORD *)v18 = retaddr;
  v19 = "shell\\shell32\\richpreviewutil.cpp";
  v20 = 0LL;
  v21 = 122;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    1u,
    2u);
  LOBYTE(v4) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v4);
  v6 = ThreadLocalDataCache;
  *(_QWORD *)v15 = ThreadLocalDataCache;
  v16 = 0;
  v7 = 0;
  v17 = 0;
  if ( ThreadLocalDataCache )
  {
    v17 = *((_DWORD *)ThreadLocalDataCache + 4);
    v16 = **((_DWORD **)ThreadLocalDataCache + 1);
    v6 = *(struct wil::details_abi::ThreadLocalData **)v15;
    *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
    v7 = v17;
  }
  v8 = lambda_376d112d78ed618b325afe14866f5540_::operator()((__int64)psz);
  if ( v8 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (__int64)v15,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (__int64)v18);
  }
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = v7;
  }
  if ( v24 )
  {
    goto LABEL_18;
  }
  *(_QWORD *)v25 = 0LL;
  BindToHandler = v22->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  v10 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))BindToHandler)(
          v22,
          0LL,
          &BHID_AssociationArray,
          &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          v25);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v27 = 39;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, const wchar_t *, WCHAR *, int *))(**(_QWORD **)v25 + 32LL))(
            *(_QWORD *)v25,
            16LL,
            16LL,
            L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
            psz,
            &v27);
    if ( v11 < 0 )
    {
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
      goto LABEL_19;
    }
    v13 = SHCLSIDFromString(psz, &pclsid);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        145LL,
        (__int64)"shell\\shell32\\richpreviewutil.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_13;
    }
    v11 = _ValidateHandlerRegistration(&pclsid);
    if ( v11 < 0 )
    {
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
LABEL_18:
    FileExplorerTelemetry::FilePreviewGeneration::Stop((__int64)v29, v26);
    *a2 = pclsid;
    v11 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    139LL,
    (__int64)"shell\\shell32\\richpreviewutil.cpp",
    (const char *)(unsigned int)v10);
  v12 = *(_QWORD *)v25;
  if ( *(_QWORD *)v25 )
  {
    *(_QWORD *)v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_19:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v29);
  return (unsigned int)v11;
}
