/*
 * XREFs of NtfsInitiateFileMetadataOptimization
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpiddwdd_EtwWriteTransfer
 *     NtfsConsolidateAllFileRecords
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextExtension
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  int v2; // r12d
  PFILE_OBJECT FileObject; // rbx
  _QWORD *FsContext; // r13
  __int64 v7; // rbp
  unsigned __int8 *FsContext2; // rbx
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
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( !FsContext )
  {
    v7 = 0LL;
    FsContext2 = 0LL;
    v11 = 1;
    goto LABEL_45;
  }
  v7 = FsContext[24];
  FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
  v9 = FsContext[23];
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
  {
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
  }
  if ( !FsContext2 )
  {
    v11 = 5;
    goto LABEL_45;
  }
  v11 = FsContext2[88];
  if ( v11 == 2 )
  {
    if ( *((_DWORD *)FsContext + 64) != 128 )
    {
      goto LABEL_45;
    }
    goto LABEL_13;
  }
  if ( v11 != 3 )
  {
    if ( v11 != 6 )
    {
      goto LABEL_45;
    }
LABEL_13:
    if ( v11 != 6 )
    {
LABEL_15:
      if ( (*((_WORD *)FsContext2 + 52) & 0x300) == 0
        || (*(_DWORD *)(v9 + 16) & 2) != 0 && (*((_DWORD *)FsContext2 + 2) & 0x1000) == 0 )
      {
        goto LABEL_45;
      }
      if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v9 + 8)) )
      {
        v12 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12A9C6u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v12;
        }
        v13 = 1223111;
        goto LABEL_59;
      }
      if ( !*(_QWORD *)(a1 + 472) )
      {
        NtfsInitializeIrpContextExtension(a1);
      }
      v14 = *(_QWORD *)(a1 + 472);
      if ( !*(_DWORD *)(v14 + 8) )
      {
        if ( (*(_DWORD *)(v9 + 16) & 0xC) != 0 )
        {
          v12 = -1073741397;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00001AB, 0x12A9D9u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, a2 != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v12;
          }
          v13 = 1223130;
LABEL_59:
          NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
          return v12;
        }
        *(_QWORD *)v14 = *(_QWORD *)(v9 + 8);
      }
      v12 = NtfsConsolidateAllFileRecords(a1, 0LL);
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
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0x12A9E2u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
      return v12;
    }
  }
  if ( *((_DWORD *)FsContext + 64) == 160 )
  {
    goto LABEL_15;
  }
LABEL_45:
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( FsContext2 )
    {
      v2 = *((_DWORD *)FsContext2 + 2);
      v15 = (unsigned __int16 *)(FsContext2 + 16);
      v16 = *((_WORD *)FsContext2 + 52);
    }
    else
    {
      LOBYTE(v16) = 0;
      v15 = 0LL;
    }
    v17 = *(_QWORD *)(v7 + 248);
    v18 = *(_WORD *)(v17 + 6);
    if ( v18 > 0x40u || (v18 & 1) != 0 )
    {
      v18 = 0;
    }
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
      FsContext[23],
      *(_QWORD *)(FsContext[23] + 8LL),
      *((_DWORD *)FsContext + 64),
      *(_DWORD *)(FsContext[23] + 16LL),
      *v15 >> 1,
      *((_QWORD *)v15 + 1),
      v16,
      v2);
  }
  v12 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12A9C0u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1223105;
    goto LABEL_59;
  }
  return v12;
}
