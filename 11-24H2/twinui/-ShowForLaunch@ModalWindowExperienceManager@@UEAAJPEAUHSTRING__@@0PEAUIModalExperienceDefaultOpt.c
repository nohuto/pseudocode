/*
 * XREFs of ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18026C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18004EE58 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077438 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180077FA0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BEABC (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x18010A794 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@@Z @ 0x18014FF4C (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet_____lambda_c002c18ff711ebba400687b3dac763cc__0_ @ 0x180263DD4 (std--_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows--Foundation--Col.c)
 *     _lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_ @ 0x180265F44 (_lambda_c002c18ff711ebba400687b3dac763cc_--__lambda_c002c18ff711ebba400687b3dac763cc_.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026F740 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ModalWindowExperienceManager::ShowForLaunch(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        __int64 a4,
        unsigned int a5,
        IUnknown *pUnk,
        __int64 a7)
{
  ModalWindowExperienceManager *v11; // rbx
  int v12; // eax
  int v13; // ebx
  char *StringRawBuffer; // rax
  const char *v15; // r9
  char *v16; // rax
  const char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rdx
  ModalWindowExperienceManager *v22; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  void *v25; // [rsp+58h] [rbp-A8h] BYREF
  void *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  _QWORD *v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  _QWORD v30[5]; // [rsp+80h] [rbp-80h] BYREF
  ModalWindowExperienceManager *v31; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v32[7]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v33; // [rsp+E8h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v27 = a7;
  v11 = (ModalWindowExperienceManager *)(a1 - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)(a1 - 120),
         a5) )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING, __int64, unsigned int, IUnknown *, __int64))(**(_QWORD **)(a1 + 336) + 48LL))(
            *(_QWORD *)(a1 + 336),
            a2,
            a3,
            a4,
            a5,
            pUnk,
            v27);
    v13 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33B,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
  }
  else
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v25,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL,
      v15);
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
      &v23,
      &v25);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v25);
    if ( v23 && *v23 )
    {
      v16 = (char *)WindowsGetStringRawBuffer(a3, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v26,
        v16,
        0xFFFFFFFFFFFFFFFFuLL,
        v17);
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        &v28,
        &v26);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v26);
      if ( v28 && *v28 )
      {
        v22 = v11;
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v22);
        v30[0] = v11;
        v18 = v24;
        if ( v24 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
          v18 = v24;
        }
        v30[1] = v23;
        v30[2] = v18;
        v19 = v29;
        if ( v29 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
          v19 = v29;
        }
        v30[3] = v28;
        v30[4] = v19;
        v31 = v22;
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v31);
        v33 = 0LL;
        v33 = std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet_____lambda_c002c18ff711ebba400687b3dac763cc__0_(
                v32,
                v30);
        v13 = ModalWindowExperienceManager::_ShowModalExperienceAsync(v11, (__int64)v32, pUnk, v27);
        if ( v33 )
        {
          v20 = v32;
          LOBYTE(v20) = v33 != v32;
          (*(void (__fastcall **)(__int64 *, __int64 *))(*v33 + 32))(v33, v20);
          v33 = 0LL;
        }
        lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_((__int64)v30);
        if ( v13 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x352,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v22);
      }
      else
      {
        v13 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x342,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8007000ELL);
      }
      std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v28);
    }
    else
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33F,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v23);
  }
  return (unsigned int)v13;
}
