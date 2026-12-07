/*
 * XREFs of WheapPushPendingOfflineWrapper
 * Callers:
 *     WheapProcessOfflineList
 *     WheapTrackPendingPage
 * Callees:
 *     ExInterlockedPushEntryList
 */

PSINGLE_LIST_ENTRY __fastcall WheapPushPendingOfflineWrapper(PSINGLE_LIST_ENTRY ListEntry)
{
  PSINGLE_LIST_ENTRY result; // rax

  result = ExInterlockedPushEntryList((PSINGLE_LIST_ENTRY)&WheapOfflineChecker, ListEntry, &qword_140EF7F28);
  _InterlockedIncrement(&dword_140EF7F30);
  return result;
}
