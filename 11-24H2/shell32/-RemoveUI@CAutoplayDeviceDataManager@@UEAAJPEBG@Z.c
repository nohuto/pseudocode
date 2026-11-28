/*
 * XREFs of ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1801DA570
 * Callers:
 *     SHELL32_CloseAutoplayPrompt @ 0x1801D0A30 (SHELL32_CloseAutoplayPrompt.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802F9B5C (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802FA93C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z @ 0x1802FCC50 (-ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180300BC0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180301238 (s_ProcessWinUIDeviceArrival.c)
 * Callees:
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x180021CA8 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801B9004 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x1803A29DC (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x1803A2A28 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::RemoveUI(_RTL_RUN_ONCE *this, LPCWSTR lpString2)
{
  int v4; // ebx
  struct CAutoplayDeviceData *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  CCritSecDelayInitBase::Enter(this + 2);
  v4 = 0;
  if ( (int)CAutoplayDeviceDataManager::GetDeviceData((CAutoplayDeviceDataManager *)this, lpString2, &v6) >= 0 )
  {
    v4 = CAutoplayDeviceData::SetUI(v6, 0LL);
    if ( v4 >= 0 )
      v4 = CAutoplayDeviceDataManager::_RemoveDeviceData((CAutoplayDeviceDataManager *)this, lpString2);
    CAutoplayDeviceData::Release(v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&this[2]);
  return (unsigned int)v4;
}
