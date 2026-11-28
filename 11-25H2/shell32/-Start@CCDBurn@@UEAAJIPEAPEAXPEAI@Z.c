/*
 * XREFs of ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800472D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x180047348 (-_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x180047534 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180047734 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x180047834 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18004797C (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x180047A2C (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180047C18 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x180047E90 (-_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z.c)
 *     ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x1802245F8 (-_UnlockAllDrives@CCDBurn@@CAXXZ.c)
 */

__int64 __fastcall CCDBurn::Start(CCDBurn *this, __int64 a2, void **a3, unsigned int *a4)
{
  int IsIMAPISupported; // ebx

  CCDBurn::_PruneRemovedDevices();
  CCDBurn::_UnlockAllDrives();
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( IsIMAPISupported )
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(0);
    CDBurn_OnDeviceAdded(0);
  }
  else
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(1);
    CCDBurn::_RemoveCachedDriveInfo();
  }
  CCDBurn::_HandleBookkeeping(0LL, IsIMAPISupported);
  CCDBurn::_EnsureLocalizationDesktopInis();
  _TrayLoadInProc(&CLSID_CDBurn, 2LL);
  *a4 = 0;
  return 0LL;
}
