/*
 * XREFs of WheapProcessOfflineList
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MmGetPageBadStatus
 *     WheaLogInternalEvent
 *     WheapPushPendingOfflineWrapper
 */

__int64 WheapProcessOfflineList()
{
  KIRQL v0; // al
  _SINGLE_LIST_ENTRY *v1; // rbx
  _SINGLE_LIST_ENTRY *v2; // rsi
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  int PageBadStatus; // eax
  struct _SINGLE_LIST_ENTRY *v6; // [rsp+20h] [rbp-40h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+28h] [rbp-38h] BYREF
  struct _SINGLE_LIST_ENTRY *v8; // [rsp+48h] [rbp-18h]

  memset(&Entry, 0, sizeof(Entry));
  v8 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140EF7F68);
  v1 = (_SINGLE_LIST_ENTRY *)WheapOfflineChecker;
  WheapOfflineChecker = 0LL;
  dword_140EF7F70 = 0;
  KeReleaseSpinLock(&qword_140EF7F68, v0);
  while ( v1 )
  {
    v2 = v1;
    v1 = v1->Next;
    Next = v2[1].Next;
    v6 = Next;
    PageBadStatus = MmGetPageBadStatus(&v6);
    if ( PageBadStatus == -1073740023 )
    {
      Entry.Header.Type = WheaEventLogEntryTypeInformational;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      Entry.Header.Length = 40;
      Entry.Header.Id = WheaEventLogEntryPageOfflineDone;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 8;
      v8 = Next;
      WheaLogInternalEvent(&Entry);
      goto LABEL_4;
    }
    if ( PageBadStatus == 259 )
    {
      WheapPushPendingOfflineWrapper(v2);
    }
    else
    {
LABEL_4:
      ExFreePoolWithTag(v2, 'aehW');
      _InterlockedDecrement(&dword_140EF7F80);
    }
  }
  return 0LL;
}
