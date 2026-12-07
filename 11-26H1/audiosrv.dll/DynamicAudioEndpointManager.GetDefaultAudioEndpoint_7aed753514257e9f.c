/*
 * XREFs of ?GetDefaultAudioEndpoint@DynamicAudioEndpointManager@@QEAAJPEAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_NPEAPEAG@Z
 * Callers:
 *     s_rtgGetDefaultAudioEndpoint
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetDefaultAudioEndpoint@DynamicAudioEndpointManager@@QEAAJKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_NPEAPEAUIMMDevice@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall DynamicAudioEndpointManager::GetDefaultAudioEndpoint(
        void *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        _BYTE *a5,
        _QWORD *a6)
{
  DynamicAudioEndpointManager *v9; // rsi
  RTL_SRWLOCK *v10; // rdi
  __int64 v11; // rax
  int v12; // eax
  int DefaultAudioEndpoint; // ebx
  unsigned int v14; // eax
  struct IMMDevice *v15; // rbx
  int v16; // eax
  unsigned int v17; // esi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, LPVOID *); // rdi
  int v21; // eax
  LPVOID v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  struct IMMDevice *v25; // [rsp+40h] [rbp-10h] BYREF
  RTL_SRWLOCK *v26; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF

  pv = a1;
  v9 = g_DynamicAudioEndpointManager;
  v10 = (RTL_SRWLOCK *)((char *)g_DynamicAudioEndpointManager + 16);
  AcquireSRWLockShared((PSRWLOCK)g_DynamicAudioEndpointManager + 2);
  v26 = v10;
  v25 = 0LL;
  v23 = 0LL;
  pv = 0LL;
  v24 = 0LL;
  v11 = *(_QWORD *)g_PolicyManager;
  v24 = 0LL;
  v12 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64, __int64 *))(v11 + 32))(
          g_PolicyManager,
          a2,
          &v24);
  DefaultAudioEndpoint = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      235LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)(unsigned int)v12);
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( v10 )
    {
      ReleaseSRWLockShared(v10);
    }
    return (unsigned int)DefaultAudioEndpoint;
  }
  v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
  v25 = 0LL;
  DefaultAudioEndpoint = DynamicAudioEndpointManager::GetDefaultAudioEndpoint((__int64)v9, v14, a3, a4, a5, &v25);
  if ( DefaultAudioEndpoint < 0 )
  {
LABEL_22:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v24);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v23);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v26);
    return (unsigned int)DefaultAudioEndpoint;
  }
  v23 = 0LL;
  v15 = v25;
  v16 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))v25->lpVtbl->QueryInterface)(
          v25,
          &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564,
          &v23);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v19 = v23;
    v20 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v23 + 56LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v21 = v20(v19, &pv);
    DefaultAudioEndpoint = v21;
    if ( v21 >= 0 )
    {
      v22 = pv;
      pv = 0LL;
      *a6 = v22;
      DefaultAudioEndpoint = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        241LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
        (const char *)(unsigned int)v21);
    }
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    240LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
    (const char *)(unsigned int)v16);
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( v23 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  ((void (__fastcall *)(struct IMMDevice *))v15->lpVtbl->Release)(v15);
  if ( v10 )
  {
    ReleaseSRWLockShared(v10);
  }
  return v17;
}
