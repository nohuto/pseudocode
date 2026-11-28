/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x14000FE50
 * Callers:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsMoveAllocationRange @ 0x1400BD520 (NtfsMoveAllocationRange.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsReallocateRange @ 0x1401378B0 (NtfsReallocateRange.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsFlushFcb @ 0x140277F28 (NtfsFlushFcb.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsUnloadMcbEntry @ 0x14001017C (NtfsUnloadMcbEntry.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppiiq_EtwWriteTransfer @ 0x1400412B0 (McTemplateU0ppiiq_EtwWriteTransfer.c)
 *     NtfsCollapseRanges @ 0x14004BCB0 (NtfsCollapseRanges.c)
 */

__int64 __fastcall NtfsUnloadNtfsMcbRange(__int64 a1, LONGLONG a2, LONGLONG a3, char a4, char a5)
{
  LONGLONG v6; // r14
  __int64 result; // rax
  char v9; // cl
  LONGLONG v10; // r13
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
  char v23; // al
  __int64 v24; // rcx
  unsigned int i; // r14d
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx

  v6 = a2;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    McTemplateU0ppiiq_EtwWriteTransfer(a1, a2, *(_QWORD *)a1, a1, a2, a3, a4);
  result = a1 + 32;
  v9 = a5;
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
    result = a1 + 32;
    v9 = 0;
  }
  if ( v6 < 0 || a3 < v6 )
  {
    if ( !v9 )
      return ExReleaseAutoExpandPushLockExclusive(result, 0LL);
    return result;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 512LL) & 0x400000) != 0 )
  {
    SetFlagInterlocked(*(_QWORD *)a1 + 200LL, 0x10000LL);
    v6 = a2;
  }
  v10 = 0LL;
  v11 = 0;
  v12 = *(_DWORD *)(a1 + 12);
  v13 = v12 - 1;
  v14 = v12 - 1;
  v15 = *(_QWORD *)(a1 + 24);
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = (v14 + v11) >> 1;
      v17 = 32LL * v16;
      v18 = *(_QWORD *)(v17 + v15);
      if ( v18 <= v6 || !v16 )
        break;
      v14 = v16 - 1;
    }
    if ( *(_QWORD *)(v17 + v15 + 8) >= v6 || v16 == v13 )
      break;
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
        break;
      v20 = v21 - 1;
    }
    if ( *(_QWORD *)(v22 + v15 + 8) >= a3 || v21 == v13 )
      break;
    v19 = v21 + 1;
  }
  if ( *(_WORD *)(a1 + 8) == 1 )
  {
    if ( v16 || v12 != 1 )
    {
      v23 = a4;
      if ( !a4 || v6 == v18 )
      {
LABEL_24:
        for ( i = v16; i <= v21; ++i )
          NtfsUnloadMcbEntry(a1, i);
        if ( v16 && !*(_QWORD *)(32LL * (v16 - 1) + *(_QWORD *)(a1 + 24) + 16) )
          --v16;
        if ( v21 != *(_DWORD *)(a1 + 12) - 1 && !*(_QWORD *)(32LL * (v21 + 1) + *(_QWORD *)(a1 + 24) + 16) )
          ++v21;
        if ( v16 < v21 )
          NtfsCollapseRanges(a1, v16, v21);
        goto LABEL_42;
      }
    }
    else
    {
      v23 = a4;
    }
    if ( v23 )
      v10 = a2;
    v24 = *(_QWORD *)(v17 + v15 + 16);
    if ( v24 )
      FsRtlTruncateBaseMcb((PBASE_MCB)(v24 + 40), v10 - v18);
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + v17 + 8) = v10 - 1;
    ++v16;
    goto LABEL_24;
  }
  v26 = *(_QWORD *)(v15 + 16);
  if ( v26 )
    FsRtlTruncateBaseMcb((PBASE_MCB)(v26 + 40), v6);
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = v6 - 1;
LABEL_42:
  LODWORD(v27) = *(_DWORD *)(a1 + 12);
  v28 = *(_QWORD *)(a1 + 24);
  while ( 1 )
  {
    v27 = (unsigned int)(v27 - 1);
    if ( *(_QWORD *)(32LL * (unsigned int)v27 + v28 + 16) )
      break;
    if ( !(_DWORD)v27 )
    {
      *(_QWORD *)(v28 + 8) = -1LL;
      break;
    }
  }
  result = (unsigned int)(v27 + 1);
  *(_DWORD *)(a1 + 12) = result;
  if ( !a5 )
    result = ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    return McTemplateU0p_EtwWriteTransfer(v27, &mcbsup_c1883, a1);
  return result;
}
