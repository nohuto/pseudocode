/*
 * XREFs of ?UpdatePinnedTaskbarItem@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1PinManagerUpdatePinnedTaskbarItem@PinManagerTelemetry@@QEAA@XZ
 *     ??B?$implements@UPinManager@implementation@Shell@Internal@Windows@winrt@@U13456@UIPinManagerInterop3@@Uimmersive_shell_component@6@@winrt@@QEBA?AUIInspectable@Foundation@Windows@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W32PTU@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetProcessHandleForClientOfObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@PEAUIUnknown@@K@Z
 *     ?StartActivity@PinManagerUpdatePinnedTaskbarItem@PinManagerTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryGetProcessImageName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::ManageTaskbarPin
 *     _anonymous_namespace_::TryGetProcessPublisher
 *     memset_0
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::UpdatePinnedTaskbarItem(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v8; // rdx
  __int64 ProcessPublisher; // rax
  const unsigned __int16 *v10; // rdi
  __int64 ProcessImageName; // rax
  const unsigned __int16 *v12; // rbx
  unsigned int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-1D8h] BYREF
  void *v16[4]; // [rsp+28h] [rbp-1D0h] BYREF
  void *v17[4]; // [rsp+48h] [rbp-1B0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-190h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+70h] [rbp-188h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W32PTU>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W32PTU>::GetImpl'::`2'::impl);
  v18 = 0LL;
  v8 = *(_QWORD *)winrt::implements<winrt::Windows::Internal::Shell::implementation::PinManager,winrt::Windows::Internal::Shell::PinManager,IPinManagerInterop3,winrt::immersive_shell_component>::operator winrt::Windows::Foundation::IInspectable(
                    a1,
                    (winrt *)&v15);
  wil::GetProcessHandleForClientOfObject((void **)&v18, v8);
  if ( v15 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
  }
  memset_0(v19, 0, sizeof(v19));
  ProcessPublisher = anonymous_namespace_::TryGetProcessPublisher((__int64)v17, v18);
  v10 = (const unsigned __int16 *)ProcessPublisher;
  if ( *(_QWORD *)(ProcessPublisher + 24) > 7uLL )
  {
    v10 = *(const unsigned __int16 **)ProcessPublisher;
  }
  ProcessImageName = TryGetProcessImageName((__int64)v16, v18);
  v12 = (const unsigned __int16 *)ProcessImageName;
  if ( *(_QWORD *)(ProcessImageName + 24) > 7uLL )
  {
    v12 = *(const unsigned __int16 **)ProcessImageName;
  }
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"PinManagerUpdatePinnedTaskbarItem");
  v19[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerUpdatePinnedTaskbarItem::`vftable';
  PinManagerTelemetry::PinManagerUpdatePinnedTaskbarItem::StartActivity(
    (PinManagerTelemetry::PinManagerUpdatePinnedTaskbarItem *)v19,
    v12,
    v10);
  std::wstring::_Tidy_deallocate(v16);
  std::wstring::_Tidy_deallocate(v17);
  v13 = anonymous_namespace_::ManageTaskbarPin(a2, a3, a4);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v19,
    v13);
  PinManagerTelemetry::PinManagerUpdatePinnedTaskbarItem::~PinManagerUpdatePinnedTaskbarItem(v19);
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v18);
  return v13;
}
