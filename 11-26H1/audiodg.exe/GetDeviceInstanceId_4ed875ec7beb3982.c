/*
 * XREFs of ?GetDeviceInstanceId@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetModuleName@@YAXPEBGAEBU_GUID@@PEAUIComCatalog@@PEAUIPropertyStore@@PEAPEAG4@Z
 *     ?TryRegisterApoOnDeviceClass@@YAJPEBGPEAPEAUCO_DEVICE_CATALOG_COOKIE__@@@Z
 * Callees:
 *     ??$com_query_to_nothrow@UIPnpDevnode@@AEAV?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@@wil@@YAJAEAV?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@0@PEAPEAUIPnpDevnode@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall GetDeviceInstanceId(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, unsigned __int16 **); // rbx
  int v18; // eax
  unsigned __int16 *v19; // rax
  unsigned __int16 *v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 *v26; // [rsp+88h] [rbp+28h] BYREF
  __int64 v27; // [rsp+90h] [rbp+30h] BYREF
  __int64 v28; // [rsp+98h] [rbp+38h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_MMDeviceEnumerator, 0LL, 0x17u, &GUID_a95664d2_9614_4f35_a746_de8db63617e6, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v26 = 0LL;
    v6 = *(_QWORD *)ppv;
    v26 = 0LL;
    v7 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 **))(v6 + 40))(ppv, a1, &v26);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        36LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        (const char *)(unsigned int)v7);
LABEL_5:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
      goto LABEL_24;
    }
    v27 = 0LL;
    v8 = *v26;
    v27 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v8 + 32))(v26, 0LL, &v27);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        39LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
        (const char *)(unsigned int)v9);
LABEL_8:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v27);
      goto LABEL_5;
    }
    memset(&pvar, 0, sizeof(pvar));
    v10 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v27 + 40LL))(
            v27,
            &PKEY_Endpoint_Devnode,
            &pvar);
    v5 = v10;
    if ( v10 >= 0 )
    {
      if ( pvar.vt == 31 )
      {
        v28 = 0LL;
        v13 = *(_QWORD *)ppv;
        v28 = 0LL;
        v14 = (*(__int64 (__fastcall **)(LPVOID, LARGE_INTEGER, __int64 *))(v13 + 40))(ppv, pvar.hVal, &v28);
        v5 = v14;
        if ( v14 >= 0 )
        {
          v22 = 0LL;
          v15 = wil::com_query_to_nothrow<IPnpDevnode,wil::com_ptr_t<IMMDevice,wil::err_returncode_policy> &>(
                  &v28,
                  (__int64)&v22);
          v5 = v15;
          if ( v15 >= 0 )
          {
            v21 = 0LL;
            v16 = v22;
            v17 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v22 + 32LL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&v21,
              0LL);
            v18 = v17(v16, &v21);
            v5 = v18;
            if ( v18 >= 0 )
            {
              v19 = v21;
              v21 = 0LL;
              *a2 = v19;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v21);
              wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v22);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v28);
              PropVariantClear(&pvar);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v27);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
              v5 = 0;
              goto LABEL_24;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              52LL,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
              (const char *)(unsigned int)v18);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v21);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              49LL,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
              (const char *)(unsigned int)v15);
          }
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v22);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            46LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
            (const char *)(unsigned int)v14);
        }
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v28);
        goto LABEL_12;
      }
      v5 = -2147418113;
      v11 = 2147549183LL;
      v12 = 43LL;
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 42LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      (const char *)v11);
LABEL_12:
    PropVariantClear(&pvar);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    33LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
    (const char *)(unsigned int)v4);
LABEL_24:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
  return v5;
}
