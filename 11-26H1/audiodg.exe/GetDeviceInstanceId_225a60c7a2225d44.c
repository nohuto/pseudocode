/*
 * XREFs of ?GetDeviceInstanceId@@YAJPEAUIPropertyStore@@PEAPEAG@Z
 * Callers:
 *     ?LookUpApoProperties@@YAJPEAUIPropertyStore@@0PEAU_GUID@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUAPO_REG_PROPERTIES@@PEAPEAG@Z
 * Callees:
 *     ??$com_query_to_nothrow@UIPnpDevnode@@AEAV?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@@wil@@YAJAEAV?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@0@PEAPEAUIPnpDevnode@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetDeviceInstanceId(struct IPropertyStore *a1, unsigned __int16 **a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, unsigned __int16 **); // rbx
  int v14; // eax
  unsigned __int16 *v15; // rax
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v20; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int16 *v21; // [rsp+80h] [rbp+30h] BYREF
  __int64 v22; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_MMDeviceEnumerator, 0LL, 0x17u, &GUID_a95664d2_9614_4f35_a746_de8db63617e6, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a1->lpVtbl->GetValue)(
           a1,
           &PKEY_Endpoint_Devnode,
           &pvar);
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( pvar.vt == 31 )
      {
        v20 = 0LL;
        v9 = *(_QWORD *)ppv;
        v20 = 0LL;
        v10 = (*(__int64 (__fastcall **)(LPVOID, LARGE_INTEGER, __int64 *))(v9 + 40))(ppv, pvar.hVal, &v20);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v22 = 0LL;
          v11 = wil::com_query_to_nothrow<IPnpDevnode,wil::com_ptr_t<IMMDevice,wil::err_returncode_policy> &>(
                  &v20,
                  (__int64)&v22);
          v5 = v11;
          if ( v11 >= 0 )
          {
            v21 = 0LL;
            v12 = v22;
            v13 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v22 + 32LL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&v21,
              0LL);
            v14 = v13(v12, &v21);
            v5 = v14;
            if ( v14 >= 0 )
            {
              v15 = v21;
              v21 = 0LL;
              *a2 = v15;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v21);
              wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v22);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v20);
              PropVariantClear(&pvar);
              v5 = 0;
              goto LABEL_18;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              419LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
              (const char *)(unsigned int)v14);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v21);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              416LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
              (const char *)(unsigned int)v11);
          }
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v22);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            413LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v10);
        }
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v20);
        goto LABEL_6;
      }
      v5 = -2147418113;
      v7 = 2147549183LL;
      v8 = 410LL;
    }
    else
    {
      v7 = (unsigned int)v6;
      v8 = 409LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)v7);
LABEL_6:
    PropVariantClear(&pvar);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    406LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
    (const char *)(unsigned int)v4);
LABEL_18:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
  return v5;
}
