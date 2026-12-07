/*
 * XREFs of ?SetPropertyStoreProperty@CPolicyConfig@@SAJPEAUIMMDevice@@HAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 * Callers:
 *     ?SetPropertyValue@CPolicyConfig@@UEAAJPEBGHAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@@Z
 *     ?SetShareMode@CPolicyConfig@@UEAAJPEBGW4_DeviceShareMode@@@Z
 * Callees:
 *     ??0?$forward_list@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ??1?$CComQIPtr@UIMMEndpointInternal@@$1?_GUID_4ad09240_33fe_47f1_b228_2ab7e800e564@@3U__s_GUID@@B@ATL@@QEAA@XZ
 *     ??4?$CComQIPtr@UIMMEndpointInternal@@$1?_GUID_4ad09240_33fe_47f1_b228_2ab7e800e564@@3U__s_GUID@@B@ATL@@QEAAPEAUIMMEndpointInternal@@PEAUIUnknown@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPolicyConfig::SetPropertyStoreProperty(
        struct IMMDevice *a1,
        int a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4)
{
  struct IUnknown *v6; // r10
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  struct IUnknown *v10[2]; // [rsp+28h] [rbp-10h] BYREF

  v9 = 0LL;
  if ( a2 )
  {
    std::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>(v10);
    ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::operator=(v10, v6);
    if ( !v10[0] )
    {
      v9 = 0LL;
      ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::~CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>((__int64 *)v10);
      goto LABEL_5;
    }
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64 *))v10[0]->lpVtbl[1].Release)(v10[0], 1LL, &v9);
    ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::~CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>((__int64 *)v10);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IMMDevice *, __int64, __int64 *))a1->lpVtbl->OpenPropertyStore)(a1, 1LL, &v9);
  }
  if ( v7 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("TryGetDevicePropertyStore", 1331, v7);
    goto LABEL_12;
  }
LABEL_5:
  if ( v9 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_QWORD *)v9 + 48LL))(
           v9,
           a3,
           a4);
    if ( v7 >= 0 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v7 = -2147024894;
  }
LABEL_12:
  AudSrvTraceLoggingErrorHelper("CPolicyConfig::SetPropertyStoreProperty", 2101, v7);
LABEL_7:
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
