/*
 * XREFs of GreReleaseEUDCPushLockExclusive2
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepGetGlobalPushLock@$0A@@@YAPEAVW32_PUSH_LOCK@@XZ
 *     ??$GrepReleasePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 */

void __fastcall GreReleaseEUDCPushLockExclusive2(__int64 a1, __int64 a2)
{
  struct W32_PUSH_LOCK *GlobalPush; // rax
  __int64 v3; // rcx

  GlobalPush = (struct W32_PUSH_LOCK *)GrepGetGlobalPushLock<0>(a1, a2);
  GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v3, GlobalPush);
}
