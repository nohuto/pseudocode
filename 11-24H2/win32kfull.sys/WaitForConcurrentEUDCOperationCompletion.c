/*
 * XREFs of ?WaitForConcurrentEUDCOperationCompletion@@YAXAEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     bAddAllFlEntry
 *     bDeleteAllFlEntry
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 */

void __fastcall WaitForConcurrentEUDCOperationCompletion(struct Gre::Font::GLOBALS *a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = -10000LL;
  while ( *((_DWORD *)a1 + 2159) )
  {
    EngSetLastError(0xA7u);
    GreReleasePushLockExclusive2<16,1>((__int64)a1);
    GreDelayExecutionThread((__int64)&v2);
    GreAcquirePushLockExclusive2<16,1>((__int64)a1);
  }
}
