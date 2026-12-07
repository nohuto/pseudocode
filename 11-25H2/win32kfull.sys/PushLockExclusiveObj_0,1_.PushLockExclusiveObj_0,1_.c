/*
 * XREFs of ??0?$PushLockExclusiveObj@$0A@$00@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??$GrepAcquirePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 */

unsigned __int64 **__fastcall PushLockExclusiveObj<0,1>::PushLockExclusiveObj<0,1>(unsigned __int64 **a1, __int64 a2)
{
  unsigned __int64 *v2; // rdx

  v2 = (unsigned __int64 *)(a2 + 8624);
  *a1 = v2;
  GrepAcquirePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>((__int64)a1, v2);
  return a1;
}
