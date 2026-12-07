/*
 * XREFs of NtfsUnloadNtfsMcbRange
 * Callers:
 *     NtfsAddAttributeAllocation
 *     NtfsChangeVolumeSize
 *     NtfsCreateAttributeWithAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushFcb
 *     NtfsLookupRealAllocationInternal
 *     NtfsMergeFileRecords
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsProcessException
 *     NtfsReallocateRange
 *     NtfsRestoreScbSnapshots
 *     NtfsShuffleFile
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppiiq_EtwWriteTransfer
 *     NtfsCollapseRanges
 *     NtfsUnloadMcbEntry
 *     SetFlagInterlocked
 */

int __fastcall NtfsUnloadNtfsMcbRange(_QWORD *a1, __int64 a2, LONGLONG a3, unsigned __int8 a4, char a5)
{
  LONGLONG v6; // r14
  __int64 v8; // rax
  char v9; // cl
  __int64 v10; // r13
  unsigned int v11; // eax
  int v12; // r11d
  int v13; // r10d
  unsigned int v14; // ecx
  __int64 v15; // r8
  unsigned int v16; // edi
  __int64 v17; // r12
  LONGLONG v18; // r9
  unsigned int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // esi
  __int64 v22; // rax
  unsigned __int8 v23; // al
  __int64 v24; // rcx
  unsigned int i; // r14d
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx

  v6 = a2;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0ppiiq_EtwWriteTransfer((__int64)a1, a2, *a1, a1, a2, a3, a4);
  }
  v8 = (__int64)(a1 + 4);
  v9 = a5;
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive((__int64)(a1 + 4), 0LL);
    v8 = (__int64)(a1 + 4);
    v9 = 0;
  }
  if ( v6 < 0 || a3 < v6 )
  {
    if ( !v9 )
    {
      LODWORD(v8) = ExReleaseAutoExpandPushLockExclusive(v8, 0LL);
    }
    return v8;
  }
  if ( (*(_DWORD *)(*a1 + 512LL) & 0x400000) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(*a1 + 200LL), 0x10000u);
    v6 = a2;
  }
  v10 = 0LL;
  v11 = 0;
  v12 = *((_DWORD *)a1 + 3);
  v13 = v12 - 1;
  v14 = v12 - 1;
  v15 = a1[3];
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = (v14 + v11) >> 1;
      v17 = 32LL * v16;
      v18 = *(_QWORD *)(v17 + v15);
      if ( v18 <= v6 || !v16 )
      {
        break;
      }
      v14 = v16 - 1;
    }
    if ( *(_QWORD *)(v17 + v15 + 8) >= v6 || v16 == v13 )
    {
      break;
    }
    v11 = v16 + 1;
  }
  v19 = 0;
  v20 = v12 - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v21 = (v20 + v19) >> 1;
      v22 = 32LL * v21;
      if ( *(_QWORD *)(v22 + v15) <= a3 || !v21 )
      {
        break;
      }
      v20 = v21 - 1;
    }
    if ( *(_QWORD *)(v22 + v15 + 8) >= a3 || v21 == v13 )
    {
      break;
    }
    v19 = v21 + 1;
  }
  if ( *((_WORD *)a1 + 4) == 1 )
  {
    if ( v16 || v12 != 1 )
    {
      v23 = a4;
      if ( !a4 || v6 == v18 )
      {
LABEL_24:
        for ( i = v16; i <= v21; ++i )
        {
          NtfsUnloadMcbEntry((__int64)a1, i);
        }
        if ( v16 && !*(_QWORD *)(32LL * (v16 - 1) + a1[3] + 16) )
        {
          --v16;
        }
        if ( v21 != *((_DWORD *)a1 + 3) - 1 && !*(_QWORD *)(32LL * (v21 + 1) + a1[3] + 16) )
        {
          ++v21;
        }
        if ( v16 < v21 )
        {
          NtfsCollapseRanges((__int64)a1, v16, v21);
        }
        goto LABEL_42;
      }
    }
    else
    {
      v23 = a4;
    }
    if ( v23 )
    {
      v10 = a2;
    }
    v24 = *(_QWORD *)(v17 + v15 + 16);
    if ( v24 )
    {
      FsRtlTruncateBaseMcb((PBASE_MCB)(v24 + 40), v10 - v18);
    }
    *(_QWORD *)(a1[3] + v17 + 8) = v10 - 1;
    ++v16;
    goto LABEL_24;
  }
  v26 = *(_QWORD *)(v15 + 16);
  if ( v26 )
  {
    FsRtlTruncateBaseMcb((PBASE_MCB)(v26 + 40), v6);
  }
  *(_QWORD *)(a1[3] + 8LL) = v6 - 1;
LABEL_42:
  LODWORD(v27) = *((_DWORD *)a1 + 3);
  v28 = a1[3];
  while ( 1 )
  {
    v27 = (unsigned int)(v27 - 1);
    if ( *(_QWORD *)(32LL * (unsigned int)v27 + v28 + 16) )
    {
      break;
    }
    if ( !(_DWORD)v27 )
    {
      *(_QWORD *)(v28 + 8) = -1LL;
      break;
    }
  }
  LODWORD(v8) = v27 + 1;
  *((_DWORD *)a1 + 3) = v27 + 1;
  if ( !a5 )
  {
    LODWORD(v8) = ExReleaseAutoExpandPushLockExclusive((__int64)(a1 + 4), 0LL);
  }
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    LODWORD(v8) = McTemplateU0p_EtwWriteTransfer(v27, &mcbsup_c1883, (__int64)a1);
  }
  return v8;
}
