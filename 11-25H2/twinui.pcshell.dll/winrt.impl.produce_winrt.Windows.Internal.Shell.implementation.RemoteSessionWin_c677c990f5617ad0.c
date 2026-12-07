/*
 * XREFs of ?GetAppWindowRemoteDesktopProperties@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAH_KPEAUstruct_Windows_Internal_Shell_AppWindowRemoteDesktopProperties@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppWindowRemoteDesktopProperties@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEBA?AUAppWindowRemoteDesktopProperties@3456@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::Windows::Internal::Shell::IRemoteSessionWindowManager>::GetAppWindowRemoteDesktopProperties(
        __int64 a1,
        HWND a2,
        __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, __int64, HWND); // rax
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]

  v4 = a1 + 24;
  if ( !a1 )
  {
    v4 = 40LL;
  }
  try
  {
    v5 = *(_QWORD *)v4;
    v6 = *(__int64 (__fastcall **)(__int64, __int64, HWND))(**(_QWORD **)v4 + 88LL);
    if ( v6 == winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::GetAppWindowRemoteDesktopProperties )
    {
      winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::GetAppWindowRemoteDesktopProperties(
        v5,
        (__int64)&v9,
        a2);
    }
    else
    {
      v6(v5, (__int64)&v9, a2);
    }
    *(_OWORD *)a3 = v9;
    *(_QWORD *)(a3 + 16) = v10;
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v8);
  }
  return result;
}
