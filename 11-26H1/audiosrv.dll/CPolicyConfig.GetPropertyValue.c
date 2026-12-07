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
  struct tagPROPVARIANT *v7; // rdi
  int v8; // ebx
  struct IUnknown *v9; // r9
  __int64 v10; // rcx
  struct IUnknown *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF

  v13 = 0LL;
  if ( !a2 || (v7 = a5) == 0LL )
  {
    v8 = -2147467261;
    goto LABEL_4;
  }
  v8 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, const unsigned __int16 *, __int64 *))g_DeviceEnumerator->lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         a2,
         &v13);
  if ( v8 < 0 )
  {
LABEL_4:
    AudSrvTraceLoggingErrorHelper("CPolicyConfig::GetPropertyValue", 1441, v8);
    goto LABEL_15;
  }
  v14 = 0LL;
  if ( a3 )
  {
    std::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>(&v12);
    ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::operator=(&v12, v9);
    if ( !v12 )
    {
      ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::~CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>((__int64 *)&v12);
      v8 = 0;
      goto LABEL_9;
    }
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))v12->lpVtbl[1].Release)(v12, 0LL, &v14);
    ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::~CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>((__int64 *)&v12);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, 0LL, &v14);
  }
  if ( v8 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("TryGetDevicePropertyStore", 1331, v8);
LABEL_23:
    AudSrvTraceLoggingErrorHelper("CPolicyConfig::GetPropertyStoreProperty", 2058, v8);
    v10 = v14;
    goto LABEL_12;
  }
LABEL_9:
  v10 = v14;
  if ( v14 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v14 + 40LL))(
           v14,
           a4,
           v7);
    v10 = v14;
  }
  else
  {
    *(_OWORD *)&v7->vt = 0LL;
    v7->bstrblobVal.pData = 0LL;
  }
  if ( v8 < 0 )
  {
    goto LABEL_23;
  }
LABEL_12:
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v8 < 0 )
  {
    goto LABEL_4;
  }
LABEL_15:
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v8;
}
