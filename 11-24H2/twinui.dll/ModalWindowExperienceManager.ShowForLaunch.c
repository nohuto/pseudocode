/*
 * XREFs of ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@@Z
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet_____lambda_c002c18ff711ebba400687b3dac763cc__0_
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ModalWindowExperienceManager::ShowForLaunch(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a4,
        unsigned int a5,
        IUnknown *pUnk,
        __int64 a7)
{
  const unsigned __int16 **v11; // rbx
  int v12; // eax
  int v13; // ebx
  char *StringRawBuffer; // rax
  const char *v15; // r9
  char *v16; // rax
  const char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 *v21; // rdx
  const unsigned __int16 **v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  void *v26; // [rsp+58h] [rbp-A8h] BYREF
  void *v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h]
  _QWORD *v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h]
  _QWORD v31[5]; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 **v32; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v33[7]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v34; // [rsp+E8h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v28 = a7;
  v11 = (const unsigned __int16 **)(a1 - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)(a1 - 120),
         a5) )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, unsigned int, IUnknown *, __int64))(**(_QWORD **)(a1 + 336) + 48LL))(
            *(_QWORD *)(a1 + 336),
            a2,
            a3,
            a4,
            a5,
            pUnk,
            v28);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        827LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  else
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v26,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL,
      v15);
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
      &v24,
      &v26);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v26);
    if ( v24 && *v24 )
    {
      v16 = (char *)WindowsGetStringRawBuffer(a3, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v27,
        v16,
        0xFFFFFFFFFFFFFFFFuLL,
        v17);
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        &v29,
        &v27);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v27);
      if ( v29 && *v29 )
      {
        v23 = v11;
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v23);
        v31[0] = v11;
        v18 = v25;
        if ( v25 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
          v18 = v25;
        }
        v31[1] = v24;
        v31[2] = v18;
        v19 = v30;
        if ( v30 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
          v19 = v30;
        }
        v31[3] = v29;
        v31[4] = v19;
        v32 = v23;
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v32);
        v34 = 0LL;
        v34 = std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet_____lambda_c002c18ff711ebba400687b3dac763cc__0_(
                v33,
                v31);
        if ( v24 )
        {
          v20 = *v24;
        }
        else
        {
          v20 = 0LL;
        }
        v13 = ModalWindowExperienceManager::_ShowModalExperienceAsync(v11, a4, a5, v20, (__int64)v33, pUnk, v28);
        if ( v34 )
        {
          v21 = v33;
          LOBYTE(v21) = v34 != v33;
          (*(void (__fastcall **)(__int64 *, __int64 *))(*v34 + 32))(v34, v21);
          v34 = 0LL;
        }
        lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_((__int64)v31);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            850LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v13);
        }
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v23);
      }
      else
      {
        v13 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          834LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8007000ELL);
      }
      std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v29);
    }
    else
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        831LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v24);
  }
  return (unsigned int)v13;
}
