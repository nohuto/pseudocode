/*
 * XREFs of ?SetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJ_N@Z @ 0x180274F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::SetValue(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 224) = a2;
  (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *, SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
