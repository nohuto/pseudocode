/*
 * XREFs of NtfsDeleteAllocationForward @ 0x1402065AC
 * Callers:
 *     NtfsTrimUsnJournal @ 0x140206AA8 (NtfsTrimUsnJournal.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001C2D0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsNumberOfRunsInRange @ 0x140026CE0 (NtfsNumberOfRunsInRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsConditionallyUpdateQuota @ 0x140031C94 (NtfsConditionallyUpdateQuota.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 */

LONGLONG __fastcall NtfsDeleteAllocationForward(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        LONGLONG a5,
        char a6)
{
  LONGLONG v6; // r15
  int v8; // r12d
  __int64 v9; // r13
  LARGE_INTEGER AllocationSize; // rbx
  LONG HighPart; // eax
  unsigned int v12; // r14d
  LARGE_INTEGER ValidDataLength; // rdx
  LARGE_INTEGER v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rcx
  LONGLONG v18; // rdx
  __int64 v19; // r12
  __int64 v20; // r9
  char v21; // al
  __int64 v22; // r12
  ULONG v23; // r8d
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  __int64 QuadPart; // rdx
  LONGLONG result; // rax
  ULONG v28; // [rsp+50h] [rbp-39h] BYREF
  LONGLONG v29; // [rsp+58h] [rbp-31h] BYREF
  __int64 v30; // [rsp+60h] [rbp-29h] BYREF
  LONGLONG v31; // [rsp+68h] [rbp-21h] BYREF
  LONGLONG v32; // [rsp+70h] [rbp-19h] BYREF
  LARGE_INTEGER v33; // [rsp+78h] [rbp-11h]
  __int64 v34; // [rsp+80h] [rbp-9h] BYREF
  LONGLONG v35[9]; // [rsp+88h] [rbp-1h] BYREF
  int v38; // [rsp+F0h] [rbp+67h]
  ULONG v39; // [rsp+F8h] [rbp+6Fh] BYREF

  v6 = a5;
  v29 = 0LL;
  v8 = 7;
  v30 = 0LL;
  v9 = a4;
  v38 = 7;
  v39 = 0;
  AllocationSize = a3[8].AllocationSize;
  HighPart = a3[18].ValidDataLength.HighPart;
  v12 = 1;
  v33 = AllocationSize;
  v34 = 0LL;
  v28 = 0;
  v32 = 0LL;
  v35[0] = 0LL;
  v31 = 0LL;
  a6 = 0;
  if ( HighPart )
  {
    v12 = (unsigned int)(HighPart + *(_DWORD *)(AllocationSize.QuadPart + 480)) >> *(_DWORD *)(AllocationSize.QuadPart
                                                                                             + 488);
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      v9 = -v12 & (unsigned __int64)((int)(v12 - 1) + a4);
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  ValidDataLength = a3[20].ValidDataLength;
  if ( ValidDataLength.QuadPart && (*(_DWORD *)(a3[7].ValidDataLength.QuadPart + 4) & 4) == 0 )
  {
    if ( v9 < *(_QWORD *)(ValidDataLength.QuadPart + 64) )
      *(_QWORD *)(ValidDataLength.QuadPart + 64) = v9;
    v14 = a3[20].ValidDataLength;
    if ( v6 > *(_QWORD *)(v14.QuadPart + 72) )
      *(_QWORD *)(v14.QuadPart + 72) = v6;
  }
  if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
    v15 = (a3[1].AllocationSize.QuadPart >> *(_BYTE *)(AllocationSize.QuadPart + 488)) - 1;
  else
    v15 = v6;
  v16 = v9;
  while ( 2 )
  {
    if ( (v8 & 2) == 0 )
      goto LABEL_22;
    v17 = *(unsigned int *)(v33.QuadPart + 400);
    if ( v15 - v9 + 1 < v17 )
      goto LABEL_22;
    if ( a6 && v6 == 0x7FFFFFFFFFFFFFFFLL )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 69202LL);
    a6 = 1;
    v16 += v17;
    v38 = v8 | 1;
    if ( v16 <= v15 )
    {
      if ( a3[18].ValidDataLength.HighPart && v6 == 0x7FFFFFFFFFFFFFFFLL )
        v16 = (-v12 & (unsigned __int64)((int)(v12 - 1) + v16)) - 1;
    }
    else
    {
LABEL_22:
      v16 = v15;
    }
    NtfsPreloadAllocationInternal(
      a1,
      (__int64)a3,
      0,
      (v9 - 1) & -(__int64)(v9 != 0),
      (v16 + 1) & -(__int64)(v16 != 0),
      0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)&a3[16].ValidDataLength, v16, 0LL, 0LL, 0LL, 0LL, &v30, &v39) )
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16].ValidDataLength, &v30, 0, &v32, v35, &v31) )
      {
        v18 = v31 + v32 - 1;
        v32 = v18;
        if ( v18 > v16 )
        {
          if ( v18 <= v15 )
          {
            v16 = v18;
            if ( a3[18].ValidDataLength.HighPart && v6 == 0x7FFFFFFFFFFFFFFFLL )
              v16 = (-v12 & (unsigned __int64)(v18 + (int)(v12 - 1))) - 1;
          }
          else
          {
            v16 = v15;
          }
        }
      }
    }
    v19 = v9;
    a5 = v9;
    while ( NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)&a3[16].ValidDataLength, v19, 0LL, 0LL, 0LL, 0LL, &v30, &v39)
         || a3 == *(struct _CC_FILE_SIZES **)(v33.QuadPart + 88) )
    {
      v20 = v16;
      v29 = v16;
      if ( (v38 & 2) != 0 )
      {
        v21 = NtfsLookupNtfsMcbEntryWithSyncFlag((LONGLONG)&a3[16].ValidDataLength, v16, 0LL, 0LL, 0LL, 0LL, &v34, &v28);
        v22 = v34;
        if ( !v21 )
          NtfsNumberOfRunsInRange((__int64)&a3[16].ValidDataLength, v34, &v28);
        if ( v30 != v22 )
        {
          v23 = -1;
LABEL_42:
          v39 = v23;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16].ValidDataLength, &v30, v23, &v29, v35, &v31);
          v20 = v29;
          v19 = a5;
          if ( v39 == -1 && v29 > a5 )
            v20 = --v29;
          if ( a3[18].ValidDataLength.HighPart )
          {
            v24 = -v12 & (unsigned __int64)(v20 + (int)(v12 - 1));
            v25 = a5 == v24 ? v12 - 1 : -1LL;
            v20 = v24 + v25;
            v29 = v24 + v25;
            if ( (__int64)(v24 + v25) > v16 )
            {
              v20 = v16;
              v29 = v16;
            }
          }
          v38 |= 1u;
          a6 = 1;
          goto LABEL_52;
        }
        if ( v28 - v39 > 0x80 )
        {
          v23 = v39 + 128;
          goto LABEL_42;
        }
        v20 = v29;
        v19 = a5;
      }
LABEL_52:
      if ( (a3[21].FileSize.LowPart & 0x80u) != 0 && v6 == 0x7FFFFFFFFFFFFFFFLL )
      {
        QuadPart = a3[7].ValidDataLength.QuadPart;
        v31 = v19 - v20 - 1;
        NtfsConditionallyUpdateQuota(a1, QuadPart, (__int64)&v31, 1LL, 0);
        v20 = v29;
      }
      NtfsDeleteAllocationInternal(a1, (__int64)a3, v19, v20, v38 & 1);
      if ( a6 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        result = v29;
        if ( (v38 & 4) != 0 )
          return result;
        v19 = v29 + 1;
        a5 = v29 + 1;
      }
      else
      {
        result = v29;
      }
      if ( v6 == 0x7FFFFFFFFFFFFFFFLL && a2 && result == v15 )
      {
        NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
        result = v29;
      }
      if ( result == v16 )
        break;
    }
    if ( v16 != v15 )
    {
      v8 = v38;
      continue;
    }
    return v15;
  }
}
