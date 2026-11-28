/*
 * XREFs of ?Stop@Connection@LogonWallpaperShare@@QEAAXXZ @ 0x180520844
 * Callers:
 *     ?Disconnect@LogonWallpaperShare@@QEAAXXZ @ 0x180520800 (-Disconnect@LogonWallpaperShare@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall LogonWallpaperShare::Connection::Stop(LogonWallpaperShare::Connection *this)
{
  char *v2; // rcx
  const char *v3; // r9
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 116) )
  {
    *((_BYTE *)this + 116) = 1;
    v2 = (char *)*((_QWORD *)this + 4);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !SetEvent(v2) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\shell32\\unicpp\\logonwallpapershare.cpp",
        v3);
    v4 = *((_QWORD *)this + 8);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 0LL);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5E,
          (int)"shell\\shell32\\unicpp\\logonwallpapershare.cpp",
          (const char *)(unsigned int)v5);
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7));
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5F,
          (int)"shell\\shell32\\unicpp\\logonwallpapershare.cpp",
          (const char *)(unsigned int)v6);
    }
  }
}
