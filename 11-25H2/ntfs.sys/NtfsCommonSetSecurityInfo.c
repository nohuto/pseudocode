/*
 * XREFs of NtfsCommonSetSecurityInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memcmp
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsModifySecurity
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpgradeFileSecurity
 *     NtfsWriteUsnJournalChanges
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  int v4; // r14d
  __int64 v5; // r12
  __int64 FileObject; // r13
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  signed int v16; // eax
  int v17; // edi
  __int64 v18; // r13
  signed int v19; // edx
  __int64 v20; // r8
  int v21; // r11d
  __int64 v22; // rdx
  __int16 v23; // r9
  signed __int16 v24; // ax
  signed __int16 v25; // tt
  __int64 v26; // rdx
  unsigned int v27; // r11d
  signed int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rax
  bool v31; // sf
  char v33; // [rsp+40h] [rbp-58h]
  int v34; // [rsp+44h] [rbp-54h]
  __int64 v35; // [rsp+A8h] [rbp+10h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+B0h] [rbp+18h]

  v33 = 0;
  v4 = 0;
  v5 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  v7 = *(_QWORD *)(FileObject + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(FileObject + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v35 = *(_QWORD *)(v7 + 184);
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( v8 )
    {
      v11 = *(unsigned __int8 *)(v8 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
    v35 = 0LL;
    v11 = 1;
  }
  if ( ((v11 - 2) & 0xFFFFFFFA) != 0 || v11 == 7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200127u);
    }
    v34 = -1073741811;
LABEL_90:
    if ( NtfsStatusDebugFlags )
    {
      v31 = v34 < 0;
      if ( !v34 )
      {
        goto LABEL_92;
      }
      if ( v34 != 294
        && (unsigned int)(v34 - 298) > 1
        && (unsigned int)v34 < 0xFFFFFFED
        && v34 != -1073741608
        && v34 != -1073741802
        && v34 != -1073741807
        && (unsigned int)(v34 + 2147483643) > 1
        && v34 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v34, 0x200209u);
      }
    }
    v31 = v34 < 0;
LABEL_92:
    LOBYTE(v4) = !v31;
    NtfsExtendedCompleteRequestInternal(a1, a2, v34, a2 != 0LL, v4);
    return (unsigned int)v34;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x20012Bu);
    }
    v34 = -1073741662;
    goto LABEL_90;
  }
  if ( !v8 || (*(_DWORD *)(v8 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v8 + 100);
    v12 = *(_DWORD *)(v7 + 256);
    if ( (v12 == 128 && *(_WORD *)v7 == 1797
       || v12 == 160
       && *(_WORD *)(v7 + 264) == 8
       && !memcmp(*(const void **)(v7 + 272), L"$I30", 8uLL)
       && (unsigned __int16)(*(_WORD *)v7 - 1795) <= 1u)
      && (v34 = FsRtlCheckOplockEx((POPLOCK)(v7 + 88), a2, 0, 0LL, 0LL, 0LL), v34 < 0) )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v34 < 0xFFFFFFED
        && v34 != -1073741802
        && v34 != -1073741807
        && (unsigned int)(v34 + 2147483643) > 1
        && v34 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v34, 0x20015Eu);
        v20 = v35;
LABEL_88:
        if ( v33 )
        {
          NtfsReleaseVcb(a1, *(_QWORD *)(v20 + 96));
        }
        goto LABEL_90;
      }
    }
    else
    {
      v13 = *(_QWORD *)(v8 + 80);
      if ( v13 )
      {
        if ( *(_QWORD *)(v13 + 56) )
        {
          v30 = *(_QWORD *)(v8 + 72);
          if ( v30 )
          {
            if ( *(_QWORD *)(v30 + 24) )
            {
              v5 = *(_QWORD *)(v30 + 24);
              NtfsAcquireSharedVcb(a1, *(_QWORD *)(v35 + 96), 0);
              v33 = 1;
              NtfsAcquireExclusiveFcb(a1, v35, 0LL, 0);
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
            }
          }
        }
      }
      if ( !v5 )
      {
        NtfsAcquireExclusiveFcb(a1, v35, 0LL, 0);
      }
      v14 = *(_DWORD *)(v7 + 512);
      if ( (v14 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x200197u);
        }
        v34 = -1073741202;
        v20 = v35;
        goto LABEL_88;
      }
      if ( (v14 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x20019Du);
        }
        v34 = -1073741431;
      }
      else
      {
        v15 = *(_QWORD *)(v8 + 80);
        if ( !v15 )
        {
          goto LABEL_25;
        }
        v20 = v35;
        v29 = *(_QWORD *)(*(_QWORD *)(v35 + 328) + 24LL);
        if ( !v29 || *(_QWORD *)(v15 + 56) != *(_QWORD *)(v29 + 232) || *(_DWORD *)(v15 + 36) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2001B4u);
            v20 = v35;
          }
          v34 = -1072103423;
          goto LABEL_88;
        }
        v34 = TxfSetupTransactionContextFromCcb(a1, FileObject, 1, 0, 0LL);
        if ( v34 >= 0 )
        {
LABEL_25:
          if ( !*(_QWORD *)(a1 + 392) || (v34 = NtfsUpgradeFileSecurity(a1, v35, 0LL), v34 >= 0) )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v7, 2048, 0, 0LL, 0LL, 0LL);
            v16 = NtfsModifySecurity(
                    (_LIST_ENTRY *)a1,
                    v8,
                    v35,
                    (ULONG *)&CurrentStackLocation->Parameters,
                    CurrentStackLocation->Parameters.QueryDirectory.FileName);
            v17 = v16;
            v34 = v16;
            v18 = *(_QWORD *)(a1 + 136);
            if ( a1 != v18 && *(_BYTE *)(a1 + 28) == 3 )
            {
              v18 = a1;
            }
            v19 = *(_DWORD *)(v18 + 20);
            if ( v19 < 0 )
            {
              NtfsRaiseStatusInternal(a1, v19, 0LL, 0LL, 0LL);
            }
            if ( v16 < 0 && *(_DWORD *)(v18 + 24) )
            {
              NtfsRaiseStatusInternal(a1, v16, 0LL, 0LL, 0LL);
            }
            if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCommitCurrentTransaction(a1);
              v28 = *(_DWORD *)(v18 + 20);
              if ( v28 < 0 )
              {
                NtfsRaiseStatusInternal(a1, v28, 0LL, 0LL, 0LL);
              }
            }
            if ( v17 >= 0 )
            {
              v20 = v35;
              v21 = ~(*(_DWORD *)(v35 + 176) >> 6) & 0x400000;
              if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
              {
                NtfsUpdateFileTimestampsFromNonpagedFcb(v35, 0LL);
                v20 = v35;
              }
              else
              {
                v22 = *(_QWORD *)(v35 + 104);
                v23 = *(_WORD *)(v22 + 4);
                if ( (v23 & 7) == 0 )
                {
                  goto LABEL_31;
                }
                _m_prefetchw((const void *)(v22 + 4));
                v24 = *(_WORD *)(v22 + 4);
                do
                {
                  v25 = v24;
                  v24 = _InterlockedCompareExchange16((volatile signed __int16 *)(v22 + 4), v24 & 0xFFF8, v24);
                }
                while ( v25 != v24 );
                if ( (v24 & 7) != 0 )
                {
                  v26 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  if ( (v24 & 2) != 0 )
                  {
                    *(_QWORD *)(v35 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  }
                  if ( (v24 & 4) != 0 )
                  {
                    *(_QWORD *)(v35 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  }
                  if ( (v24 & 1) != 0
                    && ((dword_140099D84 & 1) == 0 || (v24 & 6) != 0 || (*(_DWORD *)(v35 + 4) & 0x10) != 0) )
                  {
                    *(_QWORD *)(v35 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  }
                }
                else
                {
LABEL_31:
                  v26 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                }
                if ( (v23 & 4) == 0 )
                {
                  *(_QWORD *)(v35 + 144) = v26;
                }
                v27 = v21 | 0x200000;
              }
              if ( (v27 & *(_DWORD *)(v8 + 4)) != v27 )
              {
                _InterlockedOr((volatile signed __int32 *)(v8 + 4), v27);
              }
              goto LABEL_88;
            }
          }
        }
      }
    }
    v20 = v35;
    goto LABEL_88;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x200137u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200138u);
  }
  return 3221225485LL;
}
