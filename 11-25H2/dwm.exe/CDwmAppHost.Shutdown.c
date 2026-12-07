/*
 * XREFs of ?Shutdown@CDwmAppHost@@QEAAXJ@Z
 * Callers:
 *     ?s_LpcCommandHandler@CDwmAppHost@@CAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 *     wWinMain
 * Callees:
 *     ?Cleanup@CSettingsManager@@QEAAXXZ
 *     ?ReportEventWithDword@CDwmAppHost@@AEAAXGKK@Z
 */

void __fastcall CDwmAppHost::Shutdown(CDwmAppHost *this, UINT a2)
{
  if ( a2 && !uExitCode )
  {
    uExitCode = a2;
  }
  if ( *(&uExitCode + 1) == 1 )
  {
    DWMGhostSetInShutdown(this);
    *(&uExitCode + 1) = 2;
  }
  if ( !hWnd )
  {
    if ( uExitCode != -805305602 )
    {
      CDwmAppHost::ReportEventWithDword(0LL, 4u, 0x40002331u);
    }
    CSettingsManager::Cleanup((RTL_SRWLOCK *)&qword_14001C4E8);
    if ( (int)*(&uExitCode + 1) >= 1 )
    {
      DWMGhostCleanup();
      *(&uExitCode + 1) = 0;
    }
    ExitProcess(uExitCode);
  }
  PostMessageW(hWnd, 0x10u, 0LL, 0LL);
}
