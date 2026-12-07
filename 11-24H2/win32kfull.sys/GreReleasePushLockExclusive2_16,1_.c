/*
 * XREFs of ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     ?WaitForConcurrentEUDCOperationCompletion@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     bAddAllFlEntry
 *     bDeleteAllFlEntry
 *     GreEnableEUDC
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 *     NtGdiGetEudcTimeStampEx
 * Callees:
 *     ??$GrepReleaseLockValidate@$0BA@@@YAXXZ
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall GreReleasePushLockExclusive2<16,1>(__int64 a1)
{
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 8608), 0);
  GrepReleaseLockValidate<16>();
}
