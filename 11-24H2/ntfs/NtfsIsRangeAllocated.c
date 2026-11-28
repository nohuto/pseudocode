/*
 * XREFs of NtfsIsRangeAllocated @ 0x1401CBC4C
 * Callers:
 *     NtfsQueryAllocatedRanges @ 0x1401C998C (NtfsQueryAllocatedRanges.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBECC (NtfsFlushStreamThroughCache.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     NtfsReadRawEncrypted @ 0x1402945A4 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x14001C2D0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

char __fastcall NtfsIsRangeAllocated(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 *a5)
{
  LONGLONG v5; // rbx
  __int64 v8; // r13
  __int64 v10; // rdi
  int v11; // ecx
  char v12; // si
  LONGLONG v13; // r8
  __int64 v14; // r10
  int v15; // edx
  __int64 v16; // r10
  __int64 v17; // r14
  __int64 *v18; // rcx
  __int64 v19; // rax
  __int64 v21; // rax
  int v22[2]; // [rsp+50h] [rbp-28h] BYREF
  int v23[2]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v24; // [rsp+60h] [rbp-18h] BYREF
  __int64 v25; // [rsp+68h] [rbp-10h]
  unsigned int v26; // [rsp+C0h] [rbp+48h]
  __int64 v27; // [rsp+C8h] [rbp+50h]
  LONGLONG v28; // [rsp+D0h] [rbp+58h] BYREF
  ULONG v29; // [rsp+D8h] [rbp+60h] BYREF

  v27 = a2;
  v5 = 0LL;
  *(_QWORD *)v22 = a2;
  *(_QWORD *)v23 = 0LL;
  v28 = 0LL;
  v24 = 0LL;
  v8 = a2;
  v29 = 0;
  v26 = 0;
  v10 = 0LL;
  if ( a4 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 4812LL) - 1;
    v26 = a2 & v11;
    v22[0] = a2 & ~v11;
    a2 = *(_QWORD *)v22;
  }
  v12 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 400, a2, (LONGLONG *)v23, &v28, 0LL, 0LL, &v24, &v29);
  if ( v12 )
  {
    if ( *(_QWORD *)v23 == -1LL )
    {
      v12 = 0;
      while ( 1 )
      {
        v10 += v28;
        v25 = v10;
        *(_QWORD *)v22 += v28;
        v28 = 0LL;
        if ( *(__int64 *)v22 >= a3 )
          break;
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1 + 400, &v24, ++v29, (LONGLONG *)v22, (LONGLONG *)v23, &v28) )
        {
          v29 = 0;
          if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                   a1 + 400,
                                   &v24,
                                   0xFFFFFFFF,
                                   (LONGLONG *)v22,
                                   (LONGLONG *)v23,
                                   &v28) )
          {
            v5 = 0x7FFFFFFFFFFFFFFFLL - v10;
            break;
          }
        }
        if ( *(_QWORD *)v23 != -1LL )
        {
          if ( a4 )
          {
            if ( v10 < *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 4812LL) )
            {
              v12 = 1;
              v14 = *(_QWORD *)v22 - v10;
              v13 = v10 + v28;
              *(_QWORD *)v22 -= v10;
              v28 += v10;
              v10 = 0LL;
              goto LABEL_6;
            }
            v21 = *(_QWORD *)(a1 + 192);
            v28 = 0LL;
            LODWORD(v25) = -*(_DWORD *)(v21 + 4812) & v25;
            v10 = v25;
          }
          else
          {
            v5 = v28;
          }
          break;
        }
      }
    }
    else
    {
      do
      {
        v13 = v28;
        v14 = *(_QWORD *)v22;
LABEL_6:
        if ( a4 )
        {
          v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 4812LL);
          v13 = -v15 & (unsigned __int64)(v15 - 1 + v13);
          v28 = v13;
        }
        v16 = v13 + v14;
        v10 += v13;
        *(_QWORD *)v22 = v16;
      }
      while ( v16 < a3
           && NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 400, v16, (LONGLONG *)v23, &v28, 0LL, 0LL, &v24, &v29)
           && *(_QWORD *)v23 != -1LL );
      v8 = v27;
    }
  }
  else
  {
    v5 = 0x7FFFFFFFFFFFFFFFLL;
  }
  v17 = a3 - v8;
  v18 = a5;
  v19 = v10 - v26 + v5;
  *a5 = v19;
  if ( v17 < v19 )
    *v18 = v17;
  return v12;
}
