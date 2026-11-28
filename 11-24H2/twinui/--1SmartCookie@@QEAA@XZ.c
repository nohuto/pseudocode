/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x18004E860
 * Callers:
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004DBA0 (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??1QuietHoursService@@UEAA@XZ @ 0x1800BD5AC (--1QuietHoursService@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ @ 0x1800D7240 (--1-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ.c)
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x1801789CC (--1CompactOverlayManager@@UEAA@XZ.c)
 *     ??1FullscreenEventListener@@UEAA@XZ @ 0x180178A5C (--1FullscreenEventListener@@UEAA@XZ.c)
 *     ??1CEdgeInvoker@@UEAA@XZ @ 0x1801D8808 (--1CEdgeInvoker@@UEAA@XZ.c)
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x1801DBC34 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1801F982C (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18022D848 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1803B8E95 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1803B8EAE (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1803B8EC7 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1803B8EE0 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$2 @ 0x1803B9D92 (_QuietHoursService--QuietHoursService_--_1_--dtor$2.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$3 @ 0x1803B9DAB (_QuietHoursService--QuietHoursService_--_1_--dtor$3.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1803BD525 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004EE78 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  SmartCookie::Unregister(this);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this);
}
