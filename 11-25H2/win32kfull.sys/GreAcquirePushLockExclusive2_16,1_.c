/*
 * XREFs of ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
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
 *     ??$GrepAcquireLockValidate@$0BA@@@YAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall GreAcquirePushLockExclusive2<16,1>(__int64 a1)
{
  GrepAcquireLockValidate<16>();
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 8608), 0);
}
