/*
 * XREFs of ??1SmartCookie@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ
 *     ??1CEdgeInvoker@@UEAA@XZ
 *     ??1CInputDialExperienceManager@@UEAA@XZ
 *     ??1CompactOverlayManager@@UEAA@XZ
 *     ??1CSharePickerExperienceManager@@UEAA@XZ
 *     ??1EnterpriseChromeManager@@UEAA@XZ
 *     ??1FullscreenEventListener@@UEAA@XZ
 *     ??1QuietHoursService@@UEAA@XZ
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$2
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$3
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  SmartCookie::Unregister(this);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this);
}
