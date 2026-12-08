/*
 * XREFs of NtfsExtendBitmap
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsReserveMftRecord
 * Callees:
 *     NtfsAddAllocation
 *     NtfsCheckRecordStackUsage
 *     NtfsPinStream
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsExtendBitmap(__int64 a1, __int64 a2, __int64 a3, RTL_BITMAP *a4, unsigned int *a5, PVOID *a6)
{
  unsigned int v6; // esi
  __int64 v7; // r15
  unsigned int v11; // r8d
  int v12; // r13d
  int v13; // ecx
  __int64 v14; // rbp
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // r15d
  _DWORD *v19; // rsi
  signed __int64 v20; // rcx
  signed __int64 v21; // r9
  signed __int64 v22; // rdx
  _FILE_OBJECT *v23; // rcx
  unsigned int v24; // r12d
  __int64 v25; // r9
  unsigned int v26; // r13d
  unsigned int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // r8
  signed __int64 v30; // rcx
  __int64 result; // rax
  int v32; // [rsp+28h] [rbp-90h]
  char v33; // [rsp+30h] [rbp-88h]
  ULONG *v34; // [rsp+70h] [rbp-48h] BYREF
  int v35; // [rsp+C8h] [rbp+10h]
  unsigned int v36; // [rsp+D0h] [rbp+18h]

  v6 = -64;
  v7 = *(_QWORD *)(a2 + 192);
  v34 = 0LL;
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000427, 0x428F6u);
    }
    NtfsRaiseFsLimitationStatusInternal(7, a1, *(_QWORD *)(a2 + 184), *(unsigned int *)(a3 + 16), 272630LL, v32, v33);
  }
  NtfsSnapshotScb((_QWORD *)a1, a2);
  v11 = *(_DWORD *)(a3 + 16);
  v36 = v11;
  v12 = (v11 >> 3) & 0xFFF;
  v35 = v12;
  if ( v11 <= 0xFFFF7FC0 )
  {
    v6 = v11 + 0x8000;
    v13 = *(_DWORD *)(a3 + 20) + 0x8000;
    *(_DWORD *)(a3 + 20) = v13;
  }
  else
  {
    *(_DWORD *)(a3 + 20) = -64;
    v13 = -64;
  }
  *(_DWORD *)(a3 + 16) = v6;
  v14 = v6 >> 3;
  if ( (((v11 >> 3) ^ ((_DWORD)v14 - 1)) & 0xFFFC0000) != 0 )
  {
    v15 = 8 * (v14 & 0x3FFFF);
    *(_DWORD *)(a3 + 16) = v6 - v15;
    v14 = (unsigned int)v14 & 0xFFFC0000;
    *(_DWORD *)(a3 + 20) = v13 - v15;
  }
  v16 = *(_DWORD *)(a2 + 24);
  if ( v16 < (unsigned int)v14 )
  {
    v17 = (*(_DWORD *)(v7 + 480) + (((_DWORD)v14 + 4095) & 0xFFFFF000) - v16) >> *(_DWORD *)(v7 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 280),
      a2,
      (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488),
      v17,
      0,
      0LL);
  }
  v18 = v14 - *(_DWORD *)(a2 + 32);
  if ( !*(_DWORD *)(a1 + 24) )
  {
    NtfsWriteLog((_LIST_ENTRY *)a1, (_CC_FILE_SIZES *)a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  v19 = (_DWORD *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v20 = (unsigned int)v14;
    if ( *(_QWORD *)(a2 + 32) < (__int64)(unsigned int)v14 )
    {
      if ( (unsigned int)v14 >= *(__int64 *)(a2 + 464) )
      {
        v20 = *(_QWORD *)(a2 + 464);
      }
      if ( v20 > *(_QWORD *)(a2 + 40) )
      {
        if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
        {
          v21 = *(_QWORD *)(a2 + 464);
          if ( v21 < v20 )
          {
LABEL_26:
            *(_QWORD *)(a2 + 464) = v20;
            goto LABEL_27;
          }
          if ( *(_QWORD *)(a2 + 40) > v20 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v20 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v22 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v22 < v21 )
              {
                *(_QWORD *)(a2 + 464) = v22;
              }
              goto LABEL_27;
            }
            goto LABEL_26;
          }
        }
LABEL_27:
        *(_QWORD *)(a2 + 40) = v20;
        v19 = (_DWORD *)(a2 + 200);
      }
    }
  }
  v23 = *(_FILE_OBJECT **)(a2 + 280);
  *(_QWORD *)(a2 + 32) = (unsigned int)v14;
  NtfsSetCcFileSizes(v23, a2, (_CC_FILE_SIZES *)(a2 + 24));
  v24 = v18 + v12;
  v25 = v18 + v12;
  v26 = v14 - v12 - v18;
  NtfsPinStream(a1, a2, (LARGE_INTEGER)v26, v25, a6, (PVOID *)&v34);
  v27 = 0;
  if ( v18 )
  {
    do
    {
      v28 = v27 + v35;
      v27 += 4096;
      *(ULONG *)((char *)v34 + v28) = *(ULONG *)((char *)v34 + v28);
    }
    while ( v27 < v18 );
    v19 = (_DWORD *)(a2 + 200);
  }
  *((_BYTE *)v34 + v18 + v35 - 1) = *((_BYTE *)v34 + v18 + v35 - 1);
  CcSetDirtyPinnedData(*a6, 0LL);
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  if ( (*v19 & 0x20000) != 0 )
  {
    v29 = *(_QWORD *)(a2 + 464);
    if ( v29 < (unsigned int)v14 )
    {
      goto LABEL_37;
    }
    if ( *(_QWORD *)(a2 + 40) <= (__int64)(unsigned int)v14 )
    {
      goto LABEL_38;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
    {
LABEL_37:
      *(_QWORD *)(a2 + 464) = (unsigned int)v14;
      goto LABEL_38;
    }
    v30 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v30 < v29 )
    {
      *(_QWORD *)(a2 + 464) = v30;
    }
  }
LABEL_38:
  *(_QWORD *)(a2 + 40) = (unsigned int)v14;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  a4->SizeOfBitMap = 8 * v24;
  a4->Buffer = v34;
  result = v36;
  *a5 = v26;
  return result;
}
