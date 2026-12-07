/*
 * XREFs of ?GetRemoteDesktopInformation@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHPEAUstruct_Windows_Internal_Shell_RemoteDesktopInformation@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?GetRemoteDesktopInformation@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteDesktopInformation@3456@XZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::Windows::Internal::Shell::IRemoteSessionWindowManager>::GetRemoteDesktopInformation(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *v3; // rdx
  volatile signed __int32 *v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v7; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v8; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v9; // [rsp+40h] [rbp-18h]
  volatile signed __int32 *v10; // [rsp+48h] [rbp-10h]

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetRemoteDesktopInformation((__int64)&v8);
  v6 = 0LL;
  v7 = 0LL;
  LODWORD(v6) = (_DWORD)v8;
  v3 = v9;
  v9 = 0LL;
  winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v6 + 1, v3);
  v4 = v10;
  v10 = 0LL;
  winrt::handle_type<winrt::impl::hstring_traits>::attach(&v7, v4);
  *(_OWORD *)a2 = v6;
  *(_QWORD *)(a2 + 16) = v7;
  winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData::~SnapLaunchTargetData(&v8);
  return 0LL;
}
