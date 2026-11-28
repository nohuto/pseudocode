/*
 * XREFs of NtfsGetSizeForMappingPairs @ 0x1401B1090
 * Callers:
 *     NtfsMergeFileRecords @ 0x1401AF90C (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1401B0750 (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B09F4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1430 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x14025ED5C (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x14001C2D0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

__int64 __fastcall NtfsGetSizeForMappingPairs(LONGLONG a1, unsigned int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  char v5; // r14
  LONGLONG v6; // r15
  int v7; // ebx
  int v8; // r13d
  __int64 v9; // r12
  __int64 v10; // rsi
  char NextNtfsMcbEntry; // al
  ULONG v12; // edx
  __int64 v13; // r8
  __int64 v14; // r11
  __int64 v15; // r10
  __int64 v16; // rcx
  char v17; // r9
  __int64 v18; // rdi
  __int64 *v19; // rax
  __int64 *v20; // rcx
  unsigned __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rax
  bool v24; // zf
  ULONG v26; // [rsp+50h] [rbp-41h] BYREF
  __int64 v27; // [rsp+58h] [rbp-39h] BYREF
  int v28[2]; // [rsp+60h] [rbp-31h] BYREF
  int v29[2]; // [rsp+68h] [rbp-29h] BYREF
  LONGLONG v30; // [rsp+70h] [rbp-21h] BYREF
  __int64 v31; // [rsp+78h] [rbp-19h] BYREF
  __int64 v32; // [rsp+80h] [rbp-11h]
  __int64 v33; // [rsp+88h] [rbp-9h]
  __int64 v34; // [rsp+90h] [rbp-1h]

  v30 = a3;
  v5 = 0;
  *(_QWORD *)v29 = 0LL;
  v6 = a3;
  *(_QWORD *)v28 = 0LL;
  v7 = 0;
  v33 = 0LL;
  v8 = 0;
  v31 = 0LL;
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  v26 = 0;
  v10 = 0x7FFFFFFFFFFFFFFELL;
  v32 = 0LL;
  if ( a4 )
    v10 = *a4;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(a1, a3, (LONGLONG *)v29, (LONGLONG *)v28, 0LL, 0LL, &v31, &v26);
  v34 = 0xFFFFFFFFLL;
LABEL_4:
  v12 = v26;
LABEL_5:
  v13 = v30;
  v14 = *(_QWORD *)v29;
  v15 = *(_QWORD *)v28;
  while ( 1 )
  {
    v16 = v9;
    if ( NextNtfsMcbEntry )
    {
      if ( !v5 && v14 != -1 )
      {
        if ( a3 + 0xFFFFFFFFLL > v10 )
          goto LABEL_49;
        if ( v13 < 0xFFFFFFFFLL )
        {
          v10 = a3 + 4294967294LL;
LABEL_49:
          v5 = 1;
          goto LABEL_8;
        }
        v10 = v13 - 1;
        v5 = 1;
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_52;
      v30 = v6;
      v14 = -1LL;
      v15 = v10 - v6 + 1;
      *(_QWORD *)v29 = -1LL;
      v12 = -1;
      *(_QWORD *)v28 = v15;
      v13 = v6;
      v26 = -1;
    }
LABEL_8:
    if ( v13 > v10 )
      break;
    if ( v15 + v13 > v10 )
    {
      v9 = v10 + 1;
      v23 = v13 + v15 - (v10 + 1);
      v17 = 1;
      v15 = v10 + 1 - v13;
      v33 = v23;
      *(_QWORD *)v28 = v15;
    }
    else
    {
      v26 = ++v12;
      v17 = 0;
    }
    v18 = a1;
    v6 = v15 + v13;
    v19 = &v27;
    v27 = v15;
    if ( HIDWORD(v15) )
      v19 = (__int64 *)((char *)&v27 + 4);
    if ( *((_WORD *)v19 + 1) )
      v19 = (__int64 *)((char *)v19 + 2);
    if ( *((_BYTE *)v19 + 1) )
      v19 = (__int64 *)((char *)v19 + 1);
    if ( *(char *)v19 < 0 )
      LODWORD(v19) = (_DWORD)v19 + 1;
    v7 += (_DWORD)v19 - (unsigned int)&v27 + 2;
    if ( v14 != -1 )
    {
      v20 = &v27;
      v27 = v14 - v32;
      v21 = (unsigned __int64)(v14 - v32) >> 32;
      if ( v14 - v32 < 0 )
      {
        if ( (_DWORD)v21 != (_DWORD)v34 )
          v20 = (__int64 *)((char *)&v27 + 4);
        if ( *((_WORD *)v20 + 1) != 0xFFFF )
          v20 = (__int64 *)((char *)v20 + 2);
        if ( *((_BYTE *)v20 + 1) != 0xFF )
          v20 = (__int64 *)((char *)v20 + 1);
        if ( *(char *)v20 >= 0 )
LABEL_32:
          LODWORD(v20) = (_DWORD)v20 + 1;
      }
      else
      {
        if ( (_DWORD)v21 )
          v20 = (__int64 *)((char *)&v27 + 4);
        if ( *((_WORD *)v20 + 1) )
          v20 = (__int64 *)((char *)v20 + 2);
        if ( *((_BYTE *)v20 + 1) )
          v20 = (__int64 *)((char *)v20 + 1);
        if ( *(char *)v20 < 0 )
          goto LABEL_32;
      }
      v18 = a1;
      v32 = v14;
      v7 += (_DWORD)v20 - (unsigned int)&v27 + 1;
      if ( !v5 )
      {
        v22 = a3 + 4294967294LL;
        v5 = 1;
        if ( a3 + 4294967294LL >= v10 )
          v22 = v10;
        v10 = v22;
      }
    }
    if ( v7 + 1 > a2 )
    {
      v9 = v13;
      v7 = v8;
      goto LABEL_52;
    }
    v8 = v7;
    if ( !v17 )
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(v18, &v31, v12, &v30, (LONGLONG *)v29, (PLONGLONG)v28)
        || (v26 = 0,
            (NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(v18, &v31, 0xFFFFFFFF, &v30, (LONGLONG *)v29, (PLONGLONG)v28)) != 0) )
      {
        NextNtfsMcbEntry = 1;
        goto LABEL_4;
      }
      v12 = -1;
      v26 = -1;
      goto LABEL_5;
    }
    v14 += v15;
    v30 = v15 + v13;
    v15 = v33;
    v13 = v6;
    *(_QWORD *)v28 = v33;
    NextNtfsMcbEntry = 1;
    *(_QWORD *)v29 = v14;
  }
  v24 = v9 == 0x7FFFFFFFFFFFFFFFLL;
  v9 = v10 + 1;
  if ( !v24 )
    v9 = v16;
LABEL_52:
  *a5 = v9;
  return (unsigned int)(v7 + 1);
}
