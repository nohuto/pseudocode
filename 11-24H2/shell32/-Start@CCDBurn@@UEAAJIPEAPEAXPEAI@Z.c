/*
 * XREFs of ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800895E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x180089658 (-_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x180089844 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180089A44 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x180089B44 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x180089C8C (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x180089D3C (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180089F28 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x18008A1A0 (-_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z.c)
 *     ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x180227978 (-_UnlockAllDrives@CCDBurn@@CAXXZ.c)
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
