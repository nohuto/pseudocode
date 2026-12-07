/*
 * XREFs of ?TearOutTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 * Callers:
 *     ?v_WndProc@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TearOutTab(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this,
        __int64 a2)
{
  __int64 v4; // rcx
  signed int v5; // eax
  int v6; // ebx
  const char *v7; // r9
  __int64 v8; // [rsp+0h] [rbp-58h] BYREF
  const winrt::hresult_error *v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  signed int v13; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 6) )
  {
    v4 = *((_QWORD *)this + 5);
    v10 = 0;
    v11 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 96LL))(
           v4,
           *((_QWORD *)this + 6),
           qword_18095BF08,
           a2);
    try
    {
      winrt::check_hresult(&v13, v5, &v10);
    }
    catch ( winrt::hresult_invalid_argument )
    {
      return;
    }
    catch ( const winrt::hresult_error *v9 )
    {
      v6 = *((_DWORD *)v9 + 3);
      if ( !Windows::Internal::Shell::IsRpcDisconnectError((Windows::Internal::Shell *)(unsigned int)v6, (int)&v8) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          1028LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
          v7);
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1032LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
}
