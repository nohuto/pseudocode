/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x18004E870
 * Callers:
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004DBB0 (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??1QuietHoursService@@UEAA@XZ @ 0x1800BD5BC (--1QuietHoursService@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ @ 0x1800D7190 (--1-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ.c)
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x18017803C (--1CompactOverlayManager@@UEAA@XZ.c)
 *     ??1FullscreenEventListener@@UEAA@XZ @ 0x1801780CC (--1FullscreenEventListener@@UEAA@XZ.c)
 *     ??1CEdgeInvoker@@UEAA@XZ @ 0x1801D7E78 (--1CEdgeInvoker@@UEAA@XZ.c)
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x1801DAF64 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1801F8970 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18022C948 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1803B8695 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1803B86AE (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1803B86C7 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1803B86E0 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$2 @ 0x1803B95A4 (_QuietHoursService--QuietHoursService_--_1_--dtor$2.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$3 @ 0x1803B95BD (_QuietHoursService--QuietHoursService_--_1_--dtor$3.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1803BCCDD (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004EE88 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  SmartCookie::Unregister(this);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this);
}
