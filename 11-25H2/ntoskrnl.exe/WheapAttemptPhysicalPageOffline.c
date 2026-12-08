/*
 * XREFs of WheapAttemptPhysicalPageOffline
 * Callers:
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaPageOfflineAndPersist
 *     WheapAttemptPhysicalPageOfflineWorker
 *     WheapOfflinePage
 *     WheapOfflineRow
 * Callees:
 *     __security_check_cookie
 *     MmMarkPhysicalMemoryAsBad
 *     WheaAddressTranslateAndAddToDefectList
 *     WheaGetNotifyAllOfflinesPolicy
 *     WheaLogInternalEvent
 *     WheapCallInUsePageNotificationCallbacks
 *     WheapClearPoison
 *     WheaPersistBadPageToBcd
 *     WheaPersistBadPageToRegistry
 *     WheapLogPageOfflineAttemptEvent
 */

__int64 __fastcall WheapAttemptPhysicalPageOffline(
        LARGE_INTEGER a1,
        unsigned __int64 a2,
        __int128 *a3,
        char a4,
        char a5,
        char a6,
        char a7,
        _WHEA_RECOVERY_CONTEXT *a8)
{
  char v8; // r15
  unsigned __int64 v9; // rbx
  char v11; // si
  char v12; // di
  int v13; // eax
  unsigned int v14; // r14d
  char v15; // bl
  BOOLEAN NotifyAllOfflinesPolicy; // al
  BOOLEAN v17; // r15
  _WHEA_IN_USE_PAGE_NOTIFY_FLAGS v18; // bl
  int v21; // [rsp+34h] [rbp-65h]
  __int64 v22; // [rsp+38h] [rbp-61h] BYREF
  __int64 v23; // [rsp+40h] [rbp-59h] BYREF
  LARGE_INTEGER StartAddress; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-49h]
  __int128 *v26; // [rsp+58h] [rbp-41h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+60h] [rbp-39h] BYREF
  _TBYTE v28; // [rsp+80h] [rbp-19h]

  v8 = 0;
  v26 = a3;
  StartAddress = a1;
  v9 = a2 << 12;
  memset(&Entry, 0, sizeof(Entry));
  v28 = 0.0;
  v25 = a2 << 12;
  v22 = a2 << 12;
  v23 = 4096LL;
  if ( a5 )
  {
    v21 = 2;
  }
  else
  {
    v21 = 1;
    v22 = v9 | 1;
  }
  v11 = -1;
  v12 = -1;
  v13 = MmMarkPhysicalMemoryAsBad((int *)&v22, &v23);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v12 = v13 == 0;
    if ( WheapClearPoisonSupported && a6 && (int)WheapClearPoison(&StartAddress) >= 0 )
    {
      return v14;
    }
    v15 = 0;
    a8->PageInfo[0].NotifyFlags.AsUCHAR = 0;
    if ( a4 )
    {
      a8->PageInfo[0].NotifyFlags.AsUCHAR = 1;
      v15 = 1;
    }
    NotifyAllOfflinesPolicy = WheaGetNotifyAllOfflinesPolicy();
    v17 = NotifyAllOfflinesPolicy;
    if ( (v14 || NotifyAllOfflinesPolicy) && !a7 )
    {
      if ( NotifyAllOfflinesPolicy )
      {
        v18.AsUCHAR = v15 | 0x40;
        a8->PageInfo[0].NotifyFlags = v18;
        if ( !v14 )
        {
          a8->PageInfo[0].NotifyFlags.AsUCHAR = v18.AsUCHAR | 0x80;
        }
      }
      WheapCallInUsePageNotificationCallbacks(a2, a5, 1u, a8);
    }
    Entry.Header.Type = WheaEventLogEntryTypeInformational;
    LODWORD(v28) = v21;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    Entry.Header.Length = 42;
    Entry.Header.Id = WheaEventLogEntryIdPFAMemoryOfflined;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    Entry.Header.PayloadLength = 10;
    BYTE4(v28) = v12;
    *(_DWORD *)((char *)&v28 + 5) = a2;
    HIBYTE(v28) = v17;
    WheaLogInternalEvent(&Entry);
    v9 = v25;
    v8 = 0;
  }
  if ( *(_BYTE *)off_140E09648 )
  {
    if ( *(_DWORD *)off_140E09808 == 1 )
    {
      WheaPersistBadPageToBcd((const UNICODE_STRING *)a2);
LABEL_23:
      v8 = 1;
      WheaAddressTranslateAndAddToDefectList((__int64)&v22, v26);
      goto LABEL_24;
    }
    if ( *(_DWORD *)off_140E09808 == 2 )
    {
      WheaPersistBadPageToRegistry(a2);
      goto LABEL_23;
    }
  }
LABEL_24:
  if ( v12 != -1 )
  {
    v11 = v12 == 0;
  }
  WheapLogPageOfflineAttemptEvent((struct _SINGLE_LIST_ENTRY *)v9, v11, a5, v8, a4);
  return v14;
}
