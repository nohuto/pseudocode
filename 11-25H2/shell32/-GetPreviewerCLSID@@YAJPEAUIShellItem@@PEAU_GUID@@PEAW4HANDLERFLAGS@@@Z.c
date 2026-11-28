/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18009CEA4
 * Callers:
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x18001A5E0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800A6FF0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800E5240 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180490B90 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180099BD0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009D16C (--0-$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x18009D218 (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18009D300 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@.c)
 *     _lambda_376d112d78ed618b325afe14866f5540_::operator() @ 0x18020E7A0 (_lambda_376d112d78ed618b325afe14866f5540_--operator().c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x18021ABAC (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z @ 0x18043ED14 (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x18043F1B8 (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  wil::details_abi *v7; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v9; // rbx
  int v10; // edi
  int v11; // eax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rcx
  HRESULT v16; // eax
  int v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h]
  int v20; // [rsp+4Ch] [rbp-B4h]
  unsigned int v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int16 v24; // [rsp+68h] [rbp-98h]
  struct IShellItem *v25; // [rsp+70h] [rbp-90h] BYREF
  enum HANDLERFLAGS *v26; // [rsp+78h] [rbp-88h] BYREF
  char v27; // [rsp+80h] [rbp-80h] BYREF
  int v28[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v29; // [rsp+90h] [rbp-70h] BYREF
  int v30; // [rsp+94h] [rbp-6Ch] BYREF
  CLSID pclsid; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v32[42]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz[4]; // [rsp+200h] [rbp+100h] BYREF
  unsigned int *v34; // [rsp+208h] [rbp+108h]
  CLSID *p_pclsid; // [rsp+210h] [rbp+110h]
  enum HANDLERFLAGS **v36; // [rsp+218h] [rbp+118h]
  char *v37; // [rsp+220h] [rbp+120h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v25 = a1;
  v26 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v29 = 0;
  wil::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v32);
  v32[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v32);
  pclsid = 0LL;
  v27 = 0;
  *(_QWORD *)psz = &v25;
  v34 = &v29;
  p_pclsid = &pclsid;
  v36 = &v26;
  v37 = &v27;
  *(_QWORD *)v21 = retaddr;
  v22 = "shell\\shell32\\richpreviewutil.cpp";
  v23 = 0LL;
  v24 = 122;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    v4,
    0LL);
  LOBYTE(v5) = 2;
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    v6,
    v5);
  LOBYTE(v7) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v7);
  v9 = ThreadLocalDataCache;
  *(_QWORD *)v18 = ThreadLocalDataCache;
  v19 = 0;
  v10 = 0;
  v20 = 0;
  if ( ThreadLocalDataCache )
  {
    v20 = *((_DWORD *)ThreadLocalDataCache + 4);
    v19 = **((_DWORD **)ThreadLocalDataCache + 1);
    v9 = *(struct wil::details_abi::ThreadLocalData **)v18;
    *(_DWORD *)(*(_QWORD *)v18 + 16LL) = v19;
    v10 = v20;
  }
  v11 = lambda_376d112d78ed618b325afe14866f5540_::operator()(psz);
  if ( v11 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v11,
      (__int64)v18,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (const struct wil::FailureInfo *)v21);
  if ( v9 )
    *((_DWORD *)v9 + 4) = v10;
  if ( v27 )
    goto LABEL_18;
  *(_QWORD *)v28 = 0LL;
  BindToHandler = v25->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
  v13 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))BindToHandler)(
          v25,
          0LL,
          &BHID_AssociationArray,
          &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          v28);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v30 = 39;
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, const wchar_t *, WCHAR *, int *))(**(_QWORD **)v28 + 32LL))(
            *(_QWORD *)v28,
            16LL,
            16LL,
            L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
            psz,
            &v30);
    if ( v14 < 0 )
    {
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
      goto LABEL_19;
    }
    v16 = SHCLSIDFromString(psz, &pclsid);
    v14 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (int)"shell\\shell32\\richpreviewutil.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_13;
    }
    v14 = _ValidateHandlerRegistration(&pclsid);
    if ( v14 < 0 )
      goto LABEL_13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
LABEL_18:
    FileExplorerTelemetry::FilePreviewGeneration::Stop(v32, v29);
    *a2 = pclsid;
    v14 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8B,
    (int)"shell\\shell32\\richpreviewutil.cpp",
    (const char *)(unsigned int)v13);
  v15 = *(_QWORD *)v28;
  if ( *(_QWORD *)v28 )
  {
    *(_QWORD *)v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_19:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v32);
  return (unsigned int)v14;
}
