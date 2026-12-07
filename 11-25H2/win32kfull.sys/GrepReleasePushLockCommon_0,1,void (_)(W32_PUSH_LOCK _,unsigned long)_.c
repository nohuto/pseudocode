/*
 * XREFs of ??$GrepReleasePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 * Callers:
 *     GreEnableEUDC
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 *     GreReleaseEUDCPushLockExclusive2
 *     GreRemoveDisplayDriverRealizations
 * Callees:
 *     ??$GrepReleaseLockValidate@$0A@@@YAXXZ
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(
        __int64 a1,
        struct W32_PUSH_LOCK *a2)
{
  W32ReleasePushLockExclusiveEx(a2, 0);
  GrepReleaseLockValidate<0>();
}
