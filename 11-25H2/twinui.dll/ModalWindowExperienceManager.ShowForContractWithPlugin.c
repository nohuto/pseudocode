/*
 * XREFs of ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@@Z
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet_____lambda_d4d8b6e751c214179cc8473b85b8703b____::_2_::_Guard_type::__Guard_type
 *     std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet___::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet_____lambda_d4d8b6e751c214179cc8473b85b8703b__0_
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ModalWindowExperienceManager::ShowForContractWithPlugin(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        HSTRING a4,
        __int64 a5,
        __int64 a6,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a7,
        unsigned int a8,
        IUnknown *a9,
        __int64 a10)
{
  const unsigned __int16 **v14; // rdi
  __int64 *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  int v18; // ebx
  char *StringRawBuffer; // rax
  const char *v20; // r9
  char *v21; // rax
  const char *v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 *v25; // rbx
  PCWSTR v26; // rax
  __int64 *v27; // rdx
  const unsigned __int16 **v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  int v31[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v32; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+88h] [rbp-78h]
  void *v34; // [rsp+90h] [rbp-70h] BYREF
  void *v35; // [rsp+98h] [rbp-68h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-60h]
  IUnknown *pUnk; // [rsp+A8h] [rbp-58h]
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v38; // [rsp+B0h] [rbp-50h]
  _QWORD *v39; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-40h]
  _QWORD v41[5]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v42; // [rsp+F8h] [rbp-8h]
  __int64 v43; // [rsp+108h] [rbp+8h] BYREF
  const unsigned __int16 **v44; // [rsp+110h] [rbp+10h] BYREF
  __int64 v45[7]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v46; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  *(_QWORD *)v31 = a5;
  v38 = a7;
  pUnk = a9;
  v36 = a10;
  v14 = (const unsigned __int16 **)(a1 - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)(a1 - 120),
         a8) )
  {
    v15 = *(__int64 **)(a1 + 336);
    v16 = *v15;
    *(_OWORD *)v31 = **(_OWORD **)v31;
    v17 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, HSTRING, HSTRING, int *, __int64, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, unsigned int, IUnknown *, __int64))(v16 + 64))(
            v15,
            a2,
            a3,
            a4,
            v31,
            a6,
            v38,
            a8,
            pUnk,
            v36);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        969LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
  }
  else
  {
    v30 = a6;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(a3, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v34,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL,
      v20);
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
      &v32,
      &v34);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v34);
    if ( v32 && *v32 )
    {
      v21 = (char *)WindowsGetStringRawBuffer(a4, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v35,
        v21,
        0xFFFFFFFFFFFFFFFFuLL,
        v22);
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        &v39,
        &v35);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v35);
      if ( v39 && *v39 )
      {
        v29 = v14;
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v29);
        v41[0] = v14;
        v23 = v33;
        if ( v33 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
          v23 = v33;
        }
        v41[1] = v32;
        v41[2] = v23;
        v24 = v40;
        if ( v40 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v40 + 8));
          v24 = v40;
        }
        v41[3] = v39;
        v41[4] = v24;
        v42 = **(_OWORD **)v31;
        v43 = a6;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v43);
        v44 = v29;
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v44);
        v46 = 0LL;
        v25 = (__int64 *)operator new(80LL);
        std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet___::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet_____lambda_d4d8b6e751c214179cc8473b85b8703b__0_(
          (__int64)v25,
          (__int64)v41);
        *(_QWORD *)v31 = 0LL;
        std::_Global_new_std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet_____lambda_d4d8b6e751c214179cc8473b85b8703b____::_2_::_Guard_type::__Guard_type((void **)v31);
        v46 = v25;
        v26 = WindowsGetStringRawBuffer(a2, 0LL);
        v18 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
                v14,
                v38,
                a8,
                (__int64)v26,
                (__int64)v45,
                pUnk,
                v36);
        if ( v46 )
        {
          v27 = v45;
          LOBYTE(v27) = v46 != v45;
          (*(void (__fastcall **)(__int64 *, __int64 *))(*v46 + 32))(v46, v27);
          v46 = 0LL;
        }
        lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_((__int64)v41);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            996LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v18);
        }
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v29);
      }
      else
      {
        v18 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          978LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8007000ELL);
      }
      std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v39);
    }
    else
    {
      v18 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        975LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  }
  return (unsigned int)v18;
}
