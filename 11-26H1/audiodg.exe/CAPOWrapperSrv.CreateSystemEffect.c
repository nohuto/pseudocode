/*
 * XREFs of ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Create@CSystemEffectWrapper@@SAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 *     ?GetAPOProcessingHostInstance@@YAJPEAPEAUIAPOProcessingHost@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 *     ?TryGetApoDeviceId@@YAJAEBU_GUID@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOWrapperSrv::CreateSystemEffect(
        __int64 a1,
        GUID *a2,
        const wchar_t *a3,
        int a4,
        struct _GUID *a5,
        __int64 *a6)
{
  int ApoDeviceId; // r15d
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rdx
  int v13; // eax
  struct IUnknown *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int APOProcessingHostInstance; // eax
  int v21; // eax
  char *v23; // [rsp+28h] [rbp-D8h]
  __int64 v24; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  struct IUnknown *v32; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, struct IUnknown **); // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  int v36; // [rsp+A0h] [rbp-60h]
  const wchar_t *v37; // [rsp+A8h] [rbp-58h]
  __int64 *v38; // [rsp+B0h] [rbp-50h]
  const WCHAR **v39; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v40; // [rsp+C0h] [rbp-40h] BYREF
  char v41; // [rsp+C8h] [rbp-38h]
  GUID v42; // [rsp+D0h] [rbp-30h]
  GUID ActivityId; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v36 = a4;
  v37 = a3;
  v38 = a6;
  v42 = *a2;
  ActivityId = *a2;
  EtwEventActivityIdControl(4u, &ActivityId);
  *a6 = 0LL;
  if ( a4 )
  {
    StringCchPrintfA(
      (char *)(a1 + 140),
      0x27uLL,
      "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
      a5->Data1,
      a5->Data2,
      a5->Data3,
      a5->Data4[0],
      a5->Data4[1],
      a5->Data4[2],
      a5->Data4[3],
      a5->Data4[4],
      a5->Data4[5],
      a5->Data4[6],
      a5->Data4[7]);
    v11 = AudioDgTelemetryProvider::Provider(v10);
    CPerfTracker::CPerfTracker(&PerformanceCount, v11, "SrvSystemEffect_Create", (const char *const)(a1 + 140));
    v33 = 0LL;
    v39 = &v33;
    v40 = 0LL;
    v41 = 1;
    ApoDeviceId = TryGetApoDeviceId(a5, a3, (const wchar_t **)&v40);
    wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v39);
    if ( ApoDeviceId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        99LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)(unsigned int)ApoDeviceId);
LABEL_5:
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v33,
        0LL);
      CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
      goto LABEL_27;
    }
    v34 = 0LL;
    ApoDeviceId = CSystemEffectWrapper::Create(a5, v12, v37, v36, 0LL, v33, (__int64 *)&v34);
    if ( ApoDeviceId < 0 )
    {
      LODWORD(v31) = a5->Data4[5];
      LODWORD(v30) = a5->Data4[4];
      LODWORD(v29) = a5->Data4[3];
      LODWORD(v28) = a5->Data4[2];
      LODWORD(v27) = a5->Data4[1];
      LODWORD(v26) = a5->Data4[0];
      LODWORD(v25) = a5->Data3;
      LODWORD(v24) = a5->Data2;
      LODWORD(v23) = a5->Data1;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6A,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)(unsigned int)ApoDeviceId,
        (int)"APO CLSID {%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29,
        v30,
        v31,
        a5->Data4[6],
        a5->Data4[7]);
LABEL_8:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v34);
      goto LABEL_5;
    }
    v32 = 0LL;
    v13 = (**v34)(v34, &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10, &v32);
    ApoDeviceId = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        109LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)(unsigned int)v13);
LABEL_11:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v32);
      goto LABEL_8;
    }
    v14 = v32;
    v15 = 0LL;
    v35 = 0LL;
    if ( v32 )
    {
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v32->lpVtbl->QueryInterface)(
        v32,
        &GUID_5fa00f27_add6_499a_8a9d_6b98521fa75b,
        &v35);
      v14 = v32;
      v15 = v35;
    }
    if ( !v15 )
    {
      ApoDeviceId = -2147467262;
      v16 = 2147500034LL;
      v17 = 112LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)v16);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v35);
      goto LABEL_11;
    }
    if ( *(struct IUnknown **)(a1 + 96) != v14 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 96), v14);
    }
    v18 = (a1 + 8) & -(__int64)(a1 != 0);
    *v38 = v18;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64))v32->lpVtbl->QueryInterface)(
           v32,
           &GUID_c58b31cd_fc6a_4255_bc1f_ad29bb0a4a17,
           a1 + 112) >= 0 )
    {
      v19 = *(_QWORD *)(a1 + 88);
      *(_QWORD *)(a1 + 88) = 0LL;
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      APOProcessingHostInstance = GetAPOProcessingHostInstance((struct IAPOProcessingHost **)(a1 + 88));
      ApoDeviceId = APOProcessingHostInstance;
      if ( APOProcessingHostInstance < 0 )
      {
        v16 = (unsigned int)APOProcessingHostInstance;
        v17 = 120LL;
        goto LABEL_16;
      }
      v21 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(a1 + 88) + 24LL))(
              *(_QWORD *)(a1 + 88),
              v32);
      ApoDeviceId = v21;
      if ( v21 < 0 )
      {
        v16 = (unsigned int)v21;
        v17 = 122LL;
        goto LABEL_16;
      }
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v35);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v32);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v34);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v33,
      0LL);
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    ApoDeviceId = 0;
    goto LABEL_27;
  }
  ApoDeviceId = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    93LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
    (const char *)0x80070057LL);
LABEL_27:
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)ApoDeviceId;
}
