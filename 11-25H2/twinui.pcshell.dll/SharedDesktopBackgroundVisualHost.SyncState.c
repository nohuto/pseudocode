/*
 * XREFs of ?SyncState@SharedDesktopBackgroundVisualHost@@AEAAXW4BackgroundVisualStateRequest@implementation@Themes@UI@Internal@Windows@winrt@@W4DesktopVisualStartHint@Shell@5WindowsUdk@8@@Z
 * Callers:
 *     ?_OnXamlContentLoaded@SharedDesktopBackgroundVisualHost@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBURoutedEventArgs@Xaml@UI@45@@Z
 *     ?Hide@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 *     ?Pause@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 *     ?Play@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 *     ?Show@SharedDesktopBackgroundVisualHost@@QEAAX_N@Z
 *     ?XamlHostThreadProc@SharedDesktopBackgroundVisualHost@@AEAAKXZ
 * Callees:
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1SyncState@SharedVisualHostProvider@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?StartActivity@SyncState@SharedVisualHostProvider@@QEAAXXZ
 *     ?Stop@SyncState@SharedVisualHostProvider@@QEAAXIIPEAUHWND__@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall SharedDesktopBackgroundVisualHost::SyncState(__int64 a1, int a2, unsigned int a3)
{
  int v6; // r12d
  HWND v7; // rdi
  char v8; // si
  signed int v9; // eax
  int v10; // edx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v12; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v15[42]; // [rsp+60h] [rbp-A0h] BYREF

  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"SyncState");
  v15[0] = (volatile signed __int32 *)&SharedVisualHostProvider::SyncState::`vftable';
  SharedVisualHostProvider::SyncState::StartActivity((SharedVisualHostProvider::SyncState *)v15);
  v11 = 0LL;
  wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)(a1 + 192));
  v6 = *(_DWORD *)(a1 + 204);
  *(_DWORD *)(a1 + 204) = a2;
  v7 = *(HWND *)(a1 + 272);
  v8 = *(_BYTE *)(a1 + 208);
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)&v11,
    (winrt::Windows::Foundation::IUnknown *)(a1 + 304));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  switch ( a2 )
  {
    case 1:
      if ( !v7 )
      {
        break;
      }
      v10 = 8;
      goto LABEL_16;
    case 2:
      if ( !v7 )
      {
        break;
      }
      v10 = 0;
LABEL_16:
      ShowWindow(v7, v10);
      break;
    case 4:
      if ( v11 && v8 )
      {
        v13 = 0;
        v14 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 56LL))(v11, a3);
        goto LABEL_8;
      }
      break;
    default:
      if ( (a2 == 8 || a2 == 16) && v11 )
      {
        v13 = 0;
        v14 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
LABEL_8:
        winrt::check_hresult((signed int *)&v12, v9, &v13);
      }
      break;
  }
  SharedVisualHostProvider::SyncState::Stop((SharedVisualHostProvider::SyncState *)v15, v6, a2, (__int64)v7, a3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  SharedVisualHostProvider::SyncState::~SyncState(v15);
}
