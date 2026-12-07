/*
 * XREFs of ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxMenuWindowProc
 *     xxxMNEndMenuStateInternal
 *     xxxMNStartMenuState
 *     xxxSysCommand
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

MenuStateOwnerLockxxxUnlock *__fastcall MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
        MenuStateOwnerLockxxxUnlock *this,
        struct tagTHREADINFO **a2)
{
  *(_QWORD *)this = a2;
  if ( a2 )
  {
    if ( PtiCurrent((__int64)this, (__int64)a2) == a2[4] )
    {
      ++*(_DWORD *)(*(_QWORD *)this + 40LL);
    }
    else
    {
      *(_QWORD *)this = 0LL;
    }
  }
  return this;
}
