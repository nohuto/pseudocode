/*
 * XREFs of ?RegisterViewCoordinatorEventsInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     _lambda_972b884adbf1d4e4d1a557668a9c3dd4_::operator()
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?Current@ViewCoordinator@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?HideViewRequested@?$consume_WindowsUdk_UI_Shell_IViewCoordinator@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UViewCoordinator@Shell@UI@WindowsUdk@winrt@@UHideViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?ViewVisibilityChanged@?$consume_WindowsUdk_UI_Shell_IViewCoordinator@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UViewCoordinator@Shell@UI@WindowsUdk@winrt@@UViewVisibilityChangedEventArgs@2345@@Foundation@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d01d769641b0a3ac426af1e1f82876ea_::__lambda_d01d769641b0a3ac426af1e1f82876ea_
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs___lambda_5e82962a6040908e6ed2656b2b7c60f3___
 */

// Hidden C++ exception states: #wind=7
void __fastcall UndockedSearchAppExperienceManager::RegisterViewCoordinatorEventsInternal(
        UndockedSearchAppExperienceManager *this)
{
  __int64 *v2; // rax
  signed int v3; // eax
  __int64 v4; // r8
  volatile int *v5; // rdx
  __int64 (__fastcall ***v6)(__int64, __int64 *, __int64 *); // rax
  void (*v7)(void); // rax
  void (*v8)(void); // rax
  Microsoft::WRL::Details **v9; // r8
  Microsoft::WRL::Details *v10; // rcx
  Microsoft::WRL::Details *v11; // [rsp+20h] [rbp-39h] BYREF
  UndockedSearchAppExperienceManager *v12; // [rsp+28h] [rbp-31h]
  Microsoft::WRL::Details **v13; // [rsp+30h] [rbp-29h]
  __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  __int64 (__fastcall **v15)(__int64, __int64 *, __int64 *); // [rsp+40h] [rbp-19h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v17; // [rsp+60h] [rbp+7h] BYREF
  __int64 v18; // [rsp+68h] [rbp+Fh] BYREF
  unsigned int v19; // [rsp+70h] [rbp+17h] BYREF
  __int128 v20; // [rsp+78h] [rbp+1Fh]
  Microsoft::WRL::Details *v21; // [rsp+C8h] [rbp+6Fh] BYREF
  Microsoft::WRL::Details **v22; // [rsp+D0h] [rbp+77h] BYREF
  Microsoft::WRL::Details **v23; // [rsp+D8h] [rbp+7Fh] BYREF

  v21 = 0LL;
  v19 = 0;
  v20 = 0LL;
  v23 = &v21;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v23);
  v3 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, (Microsoft::WRL::Details **)v2);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3, &v19, v4);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 36);
  v16[2] = (char *)this + 288;
  v14 = 0LL;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 37, &v14) )
  {
    v6 = winrt::WindowsUdk::UI::Shell::ViewCoordinator::Current(&v15);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 37, (struct IUnknown *)v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  }
  if ( !*((_QWORD *)this + 38) )
  {
    v16[0] = v21;
    if ( v21 )
    {
      v7 = *(void (**)(void))(*(_QWORD *)v21 + 8LL);
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(v21, v5);
      }
      else
      {
        v7();
      }
    }
    v16[1] = this;
    winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs___lambda_5e82962a6040908e6ed2656b2b7c60f3___(
      &v22,
      v16);
    *((_QWORD *)this + 38) = *winrt::impl::consume_WindowsUdk_UI_Shell_IViewCoordinator<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::HideViewRequested(
                                (__int64 **)this + 37,
                                &v17,
                                (__int64 *)&v22);
    if ( v22 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
    }
  }
  if ( !*((_QWORD *)this + 39) )
  {
    v11 = v21;
    if ( v21 )
    {
      v8 = *(void (**)(void))(*(_QWORD *)v21 + 8LL);
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(v21, v5);
      }
      else
      {
        v8();
      }
    }
    v12 = this;
    v13 = &v11;
    v9 = (Microsoft::WRL::Details **)operator new(32LL);
    v13 = v9;
    *((_DWORD *)v9 + 2) = 1;
    v9[2] = 0LL;
    if ( v9 + 2 != &v11 )
    {
      v9[2] = v11;
      v11 = 0LL;
    }
    v9[3] = v12;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *v9 = (Microsoft::WRL::Details *)off_180780C18;
    v22 = v9;
    lambda_d01d769641b0a3ac426af1e1f82876ea_::__lambda_d01d769641b0a3ac426af1e1f82876ea_(&v11);
    *((_QWORD *)this + 39) = *winrt::impl::consume_WindowsUdk_UI_Shell_IViewCoordinator<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::ViewVisibilityChanged(
                                (__int64 **)this + 37,
                                &v18,
                                (__int64 *)&v22);
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
  }
  if ( this != (UndockedSearchAppExperienceManager *)-288LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 36);
  }
  v10 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v10 + 16LL))(v10);
  }
}
