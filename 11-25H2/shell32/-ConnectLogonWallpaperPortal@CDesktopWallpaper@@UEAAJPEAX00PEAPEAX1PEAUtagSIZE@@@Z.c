/*
 * XREFs of ?ConnectLogonWallpaperPortal@CDesktopWallpaper@@UEAAJPEAX00PEAPEAX1PEAUtagSIZE@@@Z @ 0x18050AAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::ConnectLogonWallpaperPortal(
        CDesktopWallpaper *this,
        void *a2,
        void *a3,
        void *a4,
        void **a5,
        void **a6,
        struct tagSIZE *a7)
{
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a5 )
  {
    v7 = 2945LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  *a5 = 0LL;
  if ( !a6 )
  {
    v7 = 2947LL;
    goto LABEL_3;
  }
  *a6 = 0LL;
  if ( !a7 )
  {
    v7 = 2949LL;
    goto LABEL_3;
  }
  *a7 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB88,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
