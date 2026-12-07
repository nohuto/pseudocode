/*
 * XREFs of WheapExecuteRowFailureCheck
 * Callers:
 *     WheapPfaMemoryCheck
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     MmGetPageBadStatus
 *     WheaAttemptPhysicalPageOffline
 *     WheaAttemptRowOffline
 *     WheaGetNotifyAllOfflinesPolicy
 *     WheaLogInternalEvent
 */

char __fastcall WheapExecuteRowFailureCheck(
        PFN_NUMBER Page,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PWHEA_RECOVERY_CONTEXT Context)
{
  _QWORD *v5; // rdi
  char v7; // r15
  PVOID *v8; // r8
  unsigned int v9; // r10d
  PFN_NUMBER v10; // rbx
  PFN_NUMBER v11; // rsi
  unsigned int v12; // r13d
  PFN_NUMBER v13; // r14
  PFN_NUMBER v14; // r11
  PFN_NUMBER v15; // rax
  PVOID *v16; // rcx
  PFN_NUMBER v17; // rdx
  PFN_NUMBER v18; // rax
  PVOID **v19; // rax
  PVOID **v20; // rax
  void *v21; // rcx
  PFN_NUMBER v22; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  _QWORD *P; // [rsp+30h] [rbp-50h] BYREF
  PVOID *p_P; // [rsp+38h] [rbp-48h]
  PFN_NUMBER v28; // [rsp+40h] [rbp-40h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+48h] [rbp-38h] BYREF
  __int128 v30; // [rsp+68h] [rbp-18h]

  p_P = (PVOID *)&P;
  v5 = &P;
  P = &P;
  memset(&Entry, 0, sizeof(Entry));
  v7 = 0;
  v30 = 0LL;
  if ( *(_BYTE *)off_140E097F8 )
  {
    v8 = (PVOID *)WheapPfaList;
    v9 = 1;
    v10 = Page;
    v11 = Page;
    v12 = *(_DWORD *)off_140E09818;
    v13 = *(unsigned int *)off_140E097D8;
    v14 = Page - v13;
    if ( Page < v13 )
    {
      v14 = 0LL;
    }
    v15 = v13 + Page;
    if ( WheapPfaList != &WheapPfaList )
    {
      do
      {
        v16 = v8;
        v8 = (PVOID *)*v8;
        v17 = (PFN_NUMBER)v16[5];
        if ( v17 >= v14 && v17 <= v15 )
        {
          if ( v17 != Page )
          {
            ++v9;
            v18 = (PFN_NUMBER)v16[5];
            if ( v17 >= v10 )
            {
              v18 = v10;
            }
            v10 = v18;
            if ( v17 <= v11 )
            {
              v17 = v11;
            }
            v11 = v17;
          }
          if ( v8[1] != v16
            || (v19 = (PVOID **)v16[1], *v19 != v16)
            || (*v19 = v8, v8[1] = v19, v20 = (PVOID **)p_P, *p_P != &P) )
          {
LABEL_40:
            __fastfail(3u);
          }
          v16[1] = p_P;
          *v16 = &P;
          *v20 = v16;
          v15 = v13 + Page;
          p_P = v16;
        }
      }
      while ( v8 != &WheapPfaList );
      v5 = P;
    }
    if ( v9 < v12 )
    {
      while ( v5 != &P )
      {
        v24 = WheapPfaList;
        v25 = v5;
        v5 = (_QWORD *)*v5;
        if ( *((PVOID **)WheapPfaList + 1) != &WheapPfaList )
        {
          goto LABEL_40;
        }
        *v25 = WheapPfaList;
        v25[1] = &WheapPfaList;
        v24[1] = v25;
        WheapPfaList = v25;
      }
    }
    else
    {
      v7 = 1;
      while ( v5 != &P )
      {
        v21 = v5;
        v5 = (_QWORD *)*v5;
        ExFreePoolWithTag(v21, 'aehW');
      }
      if ( v11 - v10 < v13 )
      {
        v22 = v11;
        v11 = v13 + v10;
        if ( v22 < v13 )
        {
          v10 = 0LL;
        }
        else
        {
          v10 = v22 - v13;
        }
      }
      Entry.Header.Type = WheaEventLogEntryTypeInformational;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      Entry.Header.Length = 48;
      Entry.Header.Id = WheaEventLogEntryIdRowFailure;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 16;
      *(_QWORD *)&v30 = v10;
      *((_QWORD *)&v30 + 1) = v11;
      WheaLogInternalEvent(&Entry);
      if ( WheaGetNotifyAllOfflinesPolicy() && *(_BYTE *)off_140E09858 )
      {
        WheaAttemptRowOffline(v10, 0LL, v11 - v10 + 1, Context);
      }
      else
      {
        while ( v10 <= v11 )
        {
          v28 = v10 << 12;
          if ( !(unsigned int)MmGetPageBadStatus(&v28) )
          {
            WheaAttemptPhysicalPageOffline(v10, 0, 0, 0, (__int64)Context);
          }
          ++v10;
        }
      }
    }
  }
  return v7;
}
