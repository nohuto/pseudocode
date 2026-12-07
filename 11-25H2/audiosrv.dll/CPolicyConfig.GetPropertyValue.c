/*
 * XREFs of ?GetPropertyValue@CPolicyConfig@@UEAAJPEBGHAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$forward_list@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ??1?$CComQIPtr@UIMMEndpointInternal@@$1?_GUID_4ad09240_33fe_47f1_b228_2ab7e800e564@@3U__s_GUID@@B@ATL@@QEAA@XZ
 *     ??4?$CComQIPtr@UIMMEndpointInternal@@$1?_GUID_4ad09240_33fe_47f1_b228_2ab7e800e564@@3U__s_GUID@@B@ATL@@QEAAPEAUIMMEndpointInternal@@PEAUIUnknown@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPolicyConfig::GetPropertyValue(
        CPolicyConfig *this,
        const unsigned __int16 *a2,
        int a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown *v11; // [rsp+28h] [rbp-18h] BYREF
  struct IUnknown *v12; // [rsp+30h] [rbp-10h] BYREF

  v12 = 0LL;
  if ( !a2 || !a5 )
  {
    v7 = -2147467261;
    goto LABEL_4;
  }
  v7 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, const unsigned __int16 *, struct IUnknown **))g_DeviceEnumerator->lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         a2,
         &v12);
  if ( v7 < 0 )
  {
LABEL_4:
    AudSrvTraceLoggingErrorHelper("CPolicyConfig::GetPropertyValue", 1441, v7);
    goto LABEL_15;
  }
  v10 = 0LL;
  if ( a3 )
  {
    std::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>(&v11);
    ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::operator=(&v11, v12);
    if ( !v11 )
    {
      ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::~CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>((__int64 *)&v11);
      v7 = 0;
      goto LABEL_9;
    }
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v11->lpVtbl[1].Release)(v11, 0LL, &v10);
    ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::~CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>((__int64 *)&v11);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v12->lpVtbl[1].AddRef)(v12, 0LL, &v10);
  }
  if ( v7 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("TryGetDevicePropertyStore", 1331, v7);
    goto LABEL_23;
  }
LABEL_9:
  v8 = v10;
  if ( v10 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
           v10,
           a4,
           a5);
    if ( v7 >= 0 )
    {
LABEL_11:
      v8 = v10;
      goto LABEL_12;
    }
LABEL_23:
    AudSrvTraceLoggingErrorHelper("CPolicyConfig::GetPropertyStoreProperty", 2066, v7);
    goto LABEL_11;
  }
  *(_OWORD *)&a5->vt = 0LL;
  a5->bstrblobVal.pData = 0LL;
LABEL_12:
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v7 < 0 )
  {
    goto LABEL_4;
  }
LABEL_15:
  if ( v12 )
  {
    ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v7;
}
