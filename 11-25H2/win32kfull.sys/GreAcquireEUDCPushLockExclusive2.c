/*
 * XREFs of GreAcquireEUDCPushLockExclusive2
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquirePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GrepGetGlobalPushLock@$0A@@@YAPEAVW32_PUSH_LOCK@@XZ
 */

void __fastcall GreAcquireEUDCPushLockExclusive2(__int64 a1, __int64 a2)
{
  unsigned __int64 *GlobalPush; // rax
  __int64 v3; // rcx

  GlobalPush = (unsigned __int64 *)GrepGetGlobalPushLock<0>(a1, a2);
  GrepAcquirePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v3, GlobalPush);
}
