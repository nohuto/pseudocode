/*
 * XREFs of NtfsInitiateFileMetadataOptimization @ 0x14029A808
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pdpwwpiddwdd_EtwWriteTransfer @ 0x140049B78 (McTemplateU0pdpwwpiddwdd_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x140051A9C (NtfsInitializeIrpContextExtension.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1400C0370 (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, unsigned __int64 a2)
{
  int v2; // r12d
  __int64 v5; // rbx
  __int64 v6; // r13
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // r15
  int v10; // edx
  int v11; // esi
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  unsigned __int16 *v15; // r9
  __int16 v16; // r15
  __int64 v17; // rbx
  unsigned __int16 v18; // ax

  LOBYTE(v2) = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v11 = 1;
    goto LABEL_45;
  }
  v7 = *(_QWORD *)(v6 + 192);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_QWORD *)(v6 + 184);
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  if ( !v8 )
  {
    v11 = 5;
    goto LABEL_45;
  }
  v11 = *(unsigned __int8 *)(v8 + 88);
  if ( v11 == 2 )
  {
    if ( *(_DWORD *)(v6 + 256) != 128 )
      goto LABEL_45;
    goto LABEL_13;
  }
  if ( v11 != 3 )
  {
    if ( v11 != 6 )
      goto LABEL_45;
LABEL_13:
    if ( v11 != 6 )
    {
LABEL_15:
      if ( (*(_WORD *)(v8 + 104) & 0x300) == 0 || (*(_DWORD *)(v9 + 16) & 2) != 0 && (*(_DWORD *)(v8 + 8) & 0x1000) == 0 )
        goto LABEL_45;
      if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v9 + 8)) )
      {
        v12 = -1073741637;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A9C6u);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return v12;
        v13 = 1223111;
        goto LABEL_59;
      }
      if ( !*(_QWORD *)(a1 + 472) )
        NtfsInitializeIrpContextExtension(a1);
      v14 = *(_QWORD *)(a1 + 472);
      if ( !*(_DWORD *)(v14 + 8) )
      {
        if ( (*(_DWORD *)(v9 + 16) & 0xC) != 0 )
        {
          v12 = -1073741397;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00001AB, 0x12A9D9u);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, a2 != 0, 0);
          if ( !NtfsStatusDebugFlags )
            return v12;
          v13 = 1223130;
LABEL_59:
          NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
          return v12;
        }
        *(_QWORD *)v14 = *(_QWORD *)(v9 + 8);
      }
      v12 = NtfsConsolidateAllFileRecords(a1);
      if ( NtfsStatusDebugFlags
        && v12
        && v12 != 294
        && v12 - 298 > 1
        && v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 + 2147483643 > 1
        && v12 != -1073741807
        && v12 != 259
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v12, 0x12A9E2u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0, (v12 & 0x80000000) == 0);
      return v12;
    }
  }
  if ( *(_DWORD *)(v6 + 256) == 160 )
    goto LABEL_15;
LABEL_45:
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( v8 )
    {
      v2 = *(_DWORD *)(v8 + 8);
      v15 = (unsigned __int16 *)(v8 + 16);
      v16 = *(_WORD *)(v8 + 104);
    }
    else
    {
      LOBYTE(v16) = 0;
      v15 = 0LL;
    }
    v17 = *(_QWORD *)(v7 + 248);
    v18 = *(_WORD *)(v17 + 6);
    if ( v18 > 0x40u || (v18 & 1) != 0 )
      v18 = 0;
    McTemplateU0pdpwwpiddwdd_EtwWriteTransfer(
      *v15 >> 1,
      v18 >> 1,
      (__int64)KeGetCurrentThread(),
      v11,
      v7,
      *(_WORD *)(v7 + 7872) >> 1,
      *(_QWORD *)(v7 + 7880),
      v18 >> 1,
      v17 + 32,
      *(_QWORD *)(v6 + 184),
      *(_QWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
      *(_DWORD *)(v6 + 256),
      *(_DWORD *)(*(_QWORD *)(v6 + 184) + 16LL),
      *v15 >> 1,
      *((_QWORD *)v15 + 1),
      v16,
      v2);
  }
  v12 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A9C0u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1223105;
    goto LABEL_59;
  }
  return v12;
}
