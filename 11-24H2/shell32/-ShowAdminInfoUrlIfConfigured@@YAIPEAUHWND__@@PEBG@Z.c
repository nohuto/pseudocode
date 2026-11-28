/*
 * XREFs of ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180305620
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x1803058A8 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18010815C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x180305468 (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

__int64 __fastcall ShowAdminInfoUrlIfConfigured(HWND a1, const unsigned __int16 *a2)
{
  unsigned __int16 v5[2088]; // [rsp+30h] [rbp-1068h] BYREF

  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\Explorer",
         L"AdminInfoUrl",
         2u,
         v5,
         0x824u) < 0
    || !v5[0] )
  {
    return 9735LL;
  }
  ShowAdminInfoTaskDialog(a1, a2, v5);
  return 0LL;
}
