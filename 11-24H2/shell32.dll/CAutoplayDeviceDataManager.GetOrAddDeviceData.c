/*
 * XREFs of ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 * Callees:
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z
 */

__int64 __fastcall CAutoplayDeviceDataManager::GetOrAddDeviceData(
        CAutoplayDeviceDataManager *this,
        WCHAR *a2,
        struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  CAutoplayDeviceDataManager *v7; // rcx
  int DeviceData; // ebx

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&stru_180745A60);
  DeviceData = CAutoplayDeviceDataManager::GetDeviceData(
                 (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                 a2,
                 a4);
  if ( DeviceData < 0 )
  {
    DeviceData = CAutoplayDeviceDataManager::AddDeviceData(v7, (char *)a2, a3, a4);
  }
  LeaveCriticalSection(&stru_180745A60);
  return (unsigned int)DeviceData;
}
