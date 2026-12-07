/*
 * XREFs of ?GetWindow@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAUIGameBarWindowControl@GamingOverlay@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UGameBarWindowControl@GamingOverlay@Internal@Windows@winrt@@UGameBarWindowControlImpl@implementation@2345@$0A@@impl@winrt@@YA?AUGameBarWindowControl@GamingOverlay@Internal@Windows@1@PEAUGameBarWindowControlImpl@implementation@3451@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?FindWindowW@GamingOverlayExperienceManager@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@@std@@@std@@@std@@Uread_lock_required@wil@@AEBI@Z
 *     ?IsSameActivationId@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAA_N_K@Z
 *     ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall GamingOverlayExperienceManager::GetWindow(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::GamingOverlay::IGameBarWindowControl **a3)
{
  Windows::Internal::ApplicationModel::WindowManagement *v6; // rcx
  char IsWindowManagerIDKEnabledForSKU; // al
  HWND v8; // rcx
  __int64 PropW; // r15
  winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl **Ptr; // rbx
  winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl **v11; // rsi
  __int64 v12; // r8
  struct Windows::Internal::GamingOverlay::IGameBarWindowControl *v14; // rbx
  winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl **v15; // [rsp+20h] [rbp-48h] BYREF
  struct Windows::Internal::GamingOverlay::IGameBarWindowControl *v16; // [rsp+28h] [rbp-40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-38h] BYREF

  v17 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v17, this + 186);
  IsWindowManagerIDKEnabledForSKU = Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(v6);
  v8 = (HWND)~a2;
  if ( IsWindowManagerIDKEnabledForSKU )
  {
    PropW = (unsigned int)GetPropW(v8, L"Microsoft.Windows.WindowFactory.ActivationId");
    Ptr = (winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl **)this[187].Ptr;
    v11 = (winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl **)this[188].Ptr;
    while ( Ptr != v11
         && !winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::IsSameActivationId(
               *Ptr,
               PropW) )
    {
      ++Ptr;
    }
  }
  else
  {
    LODWORD(v16) = (unsigned int)GetPropW(v8, L"Microsoft.Windows.WindowFactory.ViewId");
    Ptr = *GamingOverlayExperienceManager::FindWindowW((__int64)&this[-18], &v15, v12, (int *)&v16);
  }
  if ( Ptr == this[188].Ptr )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
    return 2147943568LL;
  }
  else
  {
    winrt::impl::as<winrt::Windows::Internal::GamingOverlay::GameBarWindowControl,winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl,0>(
      &v16,
      (volatile signed __int64 *)*Ptr);
    v14 = v16;
    if ( v16 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::GamingOverlay::IGameBarWindowControl *))(*(_QWORD *)v16 + 8LL))(v16);
    }
    *a3 = v14;
    if ( v14 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v16);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
    return 0LL;
  }
}
