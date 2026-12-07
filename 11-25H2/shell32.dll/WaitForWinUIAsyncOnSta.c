/*
 * XREFs of WaitForWinUIAsyncOnSta
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForWinUIAsyncOnSta(__int64 (__fastcall ****a1)(_QWORD, __int64 *, __int64 *), const char *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rdx
  __int64 result; // rax
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  __int64 (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // rcx
  signed int v11; // eax
  __int64 v12; // rdx
  HRESULT v13; // ebx
  __int64 v14; // r8
  void *v15; // rdx
  const char *v16; // r9
  struct IUnknown *v17; // rdx
  __int64 (__fastcall ***v18)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 (__fastcall *v19)(_QWORD, __int64 *, __int64 *); // rbx
  void **v20; // rax
  signed int v21; // eax
  void *v22; // rdx
  unsigned int v23; // [rsp+30h] [rbp-58h] BYREF
  wil::details *v24; // [rsp+38h] [rbp-50h] BYREF
  _DWORD *v25; // [rsp+40h] [rbp-48h] BYREF
  signed int v26; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-38h] BYREF
  __int128 v28; // [rsp+58h] [rbp-30h]
  HANDLE pHandles; // [rsp+68h] [rbp-20h] BYREF
  DWORD dwindex; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v23 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  v24 = 0LL;
  v4 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
         &v24,
         1,
         0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    try
    {
      v8 = operator new(0x18uLL);
      v9 = v8;
      if ( v8 )
      {
        v8[2] = 1;
        *((_QWORD *)v8 + 2) = v24;
        _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
        *(_QWORD *)v8 = off_180631848;
      }
      v25 = v8;
      v10 = *a1;
      v27 = 0;
      v28 = 0LL;
      v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *), _DWORD *))(*v10)[6])(
              v10,
              v8);
      winrt::check_hresult((signed int *)&v23, v11, &v27);
      if ( v9 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v25);
      }
      pHandles = v24;
      dwindex = 0;
      v13 = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
      if ( v13 >= 0 )
      {
        if ( (unsigned int)winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>::Status(
                             a1,
                             v12,
                             v14) != 2 )
        {
          v25 = 0LL;
          v23 = 3;
          v18 = *a1;
          v27 = 0;
          v28 = 0LL;
          v19 = (*v18)[8];
          v20 = winrt::put_abi((winrt *)&v25, v17);
          v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *), void **))v19)(v18, v20);
          winrt::check_hresult(&v26, v21, &v27);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v25);
        }
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v24,
          v17);
        result = 0LL;
      }
      else
      {
        if ( !a2 )
        {
          a2 = byte_18067C530;
        }
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x7E,
          (__int64)"shell\\shell32\\autoplay.cpp",
          (const char *)(unsigned int)v13,
          (int)"wait failed (%s)",
          a2);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v24,
          v15);
        result = (unsigned int)v13;
      }
    }
    catch ( ... )
    {
      v23 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x8B,
              (unsigned int)"shell\\shell32\\autoplay.cpp",
              v16);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v24,
        v22);
      return v23;
    }
  }
  else
  {
    if ( !a2 )
    {
      a2 = byte_18067C530;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v4,
      (int)"%s",
      a2);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v24,
      v6);
    return v5;
  }
  return result;
}
