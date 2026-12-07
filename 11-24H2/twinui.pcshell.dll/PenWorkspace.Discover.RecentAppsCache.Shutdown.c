/*
 * XREFs of ?Shutdown@RecentAppsCache@Discover@PenWorkspace@@QEAAXXZ
 * Callers:
 *     ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall PenWorkspace::Discover::RecentAppsCache::Shutdown(
        PenWorkspace::Discover::RecentAppsCache *this,
        void *a2)
{
  if ( !*((_BYTE *)this + 200) )
  {
    *((_BYTE *)this + 200) = 1;
    wil::details::SetEvent(*((wil::details **)this + 19), a2);
    wil::handle_wait(*((wil **)this + 18), (void *)0x1388);
    *((_QWORD *)this + 18) = 0LL;
  }
}
