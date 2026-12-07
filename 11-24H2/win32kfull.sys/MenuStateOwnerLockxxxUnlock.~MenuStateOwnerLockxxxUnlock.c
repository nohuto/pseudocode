/*
 * XREFs of ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxMenuWindowProc
 *     xxxMNEndMenuStateInternal
 *     xxxMNStartMenuState
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     xxxMNEndMenuState
 */

void __fastcall MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(
        MenuStateOwnerLockxxxUnlock *this,
        __int64 a2)
{
  __int64 v2; // rcx
  int v4; // r8d

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    if ( (*(_DWORD *)(v2 + 40))-- == 1 )
    {
      v4 = *(_DWORD *)(v2 + 8);
      if ( ((v4 & 4) == 0 || (**(_DWORD **)v2 & 0x8000) != 0) && (v4 & 0x1000000) != 0 )
      {
        xxxMNEndMenuState(v2, a2);
      }
    }
  }
}
