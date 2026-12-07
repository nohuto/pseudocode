/*
 * XREFs of ?IsDisconnecting@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHUguid@3@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDisconnecting@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUguid@6@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::Windows::Internal::Shell::IRemoteSessionWindowManager>::IsDisconnecting(
        __int64 a1,
        __m128i *a2,
        char *a3,
        __int64 a4)
{
  winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *v4; // rcx
  __int64 result; // rax
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)((a1 - 16) & -(__int64)(a1 != 0));
  try
  {
    *a3 = winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::IsDisconnecting(
            v4,
            a2,
            (__int64)a3,
            a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(v6);
  }
  return result;
}
