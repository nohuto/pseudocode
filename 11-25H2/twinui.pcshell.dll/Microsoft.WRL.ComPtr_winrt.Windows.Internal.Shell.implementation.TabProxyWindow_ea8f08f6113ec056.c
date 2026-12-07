/*
 * XREFs of ??1?$ComPtr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CWRLImpWndProc_winrt::Windows::Internal::Shell::implementation::TabProxyWindow_::s_WndProcBase_::_1_::dtor$0
 * Callees:
 *     ?Release@?$implements@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowInternal@345@@winrt@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>::~ComPtr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>(
        __int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::Release )
    {
      return (__int64 *)winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::Release(v2);
    }
    else
    {
      return (__int64 *)v3();
    }
  }
  return result;
}
