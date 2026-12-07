/*
 * XREFs of ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 * Callers:
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     GreDeleteSpriteDelayDelete
 *     GreDwmGetRedirectionStyle
 *     GreProtectSpriteContent
 *     GreSetLWContentOwner
 *     GreWindowResizeStarted
 * Callees:
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 */

void __fastcall ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON(ENTER_DWM_CRIT_COMMON *this)
{
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)this + 16);
  DWMSPRITELOCK::~DWMSPRITELOCK((ENTER_DWM_CRIT_COMMON *)((char *)this + 8));
}
