/*
 * XREFs of ?InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 * Callees:
 *     ?EnsureDispatcherQueueController@CDesktopBrowser@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

__int64 __fastcall CDesktopBrowser::InitializeXamlApplication(
        CDesktopBrowser *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (unsigned int)tls_index;
  v6 = *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL);
  if ( dword_180766338 > v6 )
  {
    Init_thread_header(&dword_180766338);
    if ( dword_180766338 == -1 )
    {
      hLibModule = LoadLibraryExW(L"WinUICohabitation.dll", 0LL, 0x800u);
      atexit(CDesktopBrowser::InitializeXamlApplication_::_3_::_dynamic_atexit_destructor_for__s_winUICohabitationModule__);
      Init_thread_footer(&dword_180766338);
    }
  }
  try
  {
    if ( hLibModule )
    {
      v7 = CDesktopBrowser::EnsureDispatcherQueueController(this, v5, a3, a4);
      v8 = v7;
      if ( v7 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          828LL,
          (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v7);
        result = v8;
      }
    }
    else
    {
      result = 2147500037LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x345,
                           (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
                           a4);
  }
  return result;
}
