/*
 * XREFs of WheaAttemptRowOffline
 * Callers:
 *     WheapExecuteRowFailureCheck
 *     WheapOfflineRow
 * Callees:
 *     __security_check_cookie
 *     MmGetPageBadStatus
 *     MmMarkPhysicalMemoryAsBad
 *     WheaAddressTranslateAndAddToDefectList
 *     WheaLogInternalEvent
 *     WheapCallInUsePageNotificationCallbacks
 *     WheaPersistBadPageToBcd
 *     WheaPersistBadPageToRegistry
 *     WheapLogPageOfflineAttemptEvent
 */

void WheaAttemptRowOffline(PFN_NUMBER Page, PMEMORY_DEFECT MemDefect, ULONG PageCount, PWHEA_RECOVERY_CONTEXT Context)
{
  unsigned __int8 *p_ImmediateSuccess; // rdi
  __int64 v5; // r12
  __int128 *v7; // r13
  PFN_NUMBER v9; // rsi
  unsigned __int64 v10; // r13
  unsigned __int8 *v11; // rbx
  int PageBadStatus; // eax
  int v13; // eax
  bool v14; // sf
  char v15; // al
  char v16; // al
  unsigned int i; // ebx
  unsigned __int8 v18; // al
  char v19; // r14
  char v20; // dl
  PFN_NUMBER v21; // [rsp+30h] [rbp-39h] BYREF
  ULONG v22; // [rsp+38h] [rbp-31h]
  __int64 v23; // [rsp+40h] [rbp-29h] BYREF
  PMEMORY_DEFECT v24; // [rsp+48h] [rbp-21h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+50h] [rbp-19h] BYREF
  _TBYTE v26; // [rsp+70h] [rbp+7h]

  v21 = 0LL;
  p_ImmediateSuccess = &Context->PageInfo[0].ImmediateSuccess;
  v5 = PageCount;
  v22 = PageCount;
  v24 = MemDefect;
  v26 = 0.0;
  v7 = (__int128 *)MemDefect;
  memset(&Entry, 0, sizeof(Entry));
  if ( PageCount )
  {
    v9 = Page << 12;
    v10 = ~(unsigned __int64)Context;
    v11 = &Context->PageInfo[0].ImmediateSuccess;
    do
    {
      v21 = v9;
      PageBadStatus = MmGetPageBadStatus(&v21);
      *(_DWORD *)(v11 - 9) = PageBadStatus;
      if ( !PageBadStatus )
      {
        v21 |= 1uLL;
        v23 = 4096LL;
        v13 = MmMarkPhysicalMemoryAsBad((int *)&v21, &v23);
        v14 = v13 < 0;
        v15 = v13 == 0;
        if ( v14 )
        {
          v15 = -1;
        }
        *v11 = v15;
        if ( v15 )
        {
          v16 = -64;
        }
        else
        {
          v11[v10 + (_QWORD)Context] = 0;
          v16 = 64;
        }
        *(v11 - 1) = v16;
      }
      v9 += 4096LL;
      v11 += 24;
      --v5;
    }
    while ( v5 );
    LODWORD(v5) = v22;
    v7 = (__int128 *)v24;
  }
  WheapCallInUsePageNotificationCallbacks(Page, 0LL, v5, (__int64)Context);
  for ( i = 0; i < (unsigned int)v5; p_ImmediateSuccess += 24 )
  {
    if ( *(int *)(p_ImmediateSuccess - 9) >= 0 )
    {
      v18 = *p_ImmediateSuccess;
      Entry.Header.Type = WheaEventLogEntryTypeInformational;
      BYTE4(v26) = v18;
      *(_DWORD *)((char *)&v26 + 5) = Page + i;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      Entry.Header.Length = 42;
      Entry.Header.Id = WheaEventLogEntryIdPFAMemoryOfflined;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 10;
      LODWORD(v26) = 1;
      HIBYTE(v26) = 1;
      WheaLogInternalEvent(&Entry);
      v19 = 0;
      if ( *(_BYTE *)off_140E095D8 )
      {
        if ( *(_DWORD *)off_140E09798 == 1 )
        {
          WheaPersistBadPageToBcd((const UNICODE_STRING *)Page);
        }
        else if ( *(_DWORD *)off_140E09798 == 2 )
        {
          WheaPersistBadPageToRegistry(Page + i);
        }
        v19 = 1;
      }
      v21 = (Page + i) << 12;
      WheaAddressTranslateAndAddToDefectList((__int64)&v21, v7);
      if ( *p_ImmediateSuccess == 0xFF )
      {
        v20 = -1;
      }
      else
      {
        v20 = *p_ImmediateSuccess == 0;
      }
      WheapLogPageOfflineAttemptEvent((struct _SINGLE_LIST_ENTRY *)((Page + i) << 12), v20, 0, v19, 0);
    }
    ++i;
  }
}
