/*
 * XREFs of NtfsSendFileTypeNotification
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTagFileForStorageNotification
 */

__int64 __fastcall NtfsSendFileTypeNotification(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rcx
  __int64 *FsContext; // rbx
  _BYTE *FsContext2; // rcx
  __int64 v8; // r9
  int v9; // r8d
  int v10; // eax
  _IRP *MasterIrp; // r15
  _OWORD *PoolWithTag; // r12
  unsigned int v13; // r8d
  int v14; // r9d
  char v16; // [rsp+30h] [rbp-48h]
  int v17; // [rsp+34h] [rbp-44h]
  PVOID P; // [rsp+40h] [rbp-38h]

  P = 0LL;
  v16 = 0;
  if ( !a2->RequestorMode )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    FileObject = CurrentStackLocation->FileObject;
    FsContext = (__int64 *)FileObject->FsContext;
    if ( FsContext )
    {
      FsContext2 = FileObject->FsContext2;
      v8 = FsContext[23];
      v9 = *(_DWORD *)(FsContext[24] + 4);
      if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
      {
        NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
      }
      if ( FsContext2 )
      {
        v10 = (unsigned __int8)FsContext2[88];
      }
      else
      {
        v10 = 5;
      }
    }
    else
    {
      FsContext2 = 0LL;
      v8 = 0LL;
      v10 = 1;
    }
    if ( v10 == 2 && (*(_DWORD *)(v8 + 4) & 4) != 0 )
    {
      if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_23;
        }
        v13 = 1207909;
        goto LABEL_25;
      }
      if ( CurrentStackLocation->Parameters.Create.Options < 0x18 || CurrentStackLocation->Parameters.Read.Length )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x126E70u);
        }
        v17 = -1073741789;
        goto LABEL_47;
      }
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      if ( (MasterIrp->Type & 3) == 3 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_23;
        }
        v13 = 1207933;
        goto LABEL_25;
      }
      if ( *(_DWORD *)(&MasterIrp->Size + 1) == 1 )
      {
        if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x126E96u);
          }
          v17 = -1073741637;
        }
        else
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 'fFtN');
          P = PoolWithTag;
          *PoolWithTag = *(_OWORD *)&MasterIrp->MdlAddress;
          NtfsAcquireExclusiveScbEx(a1, (__int64)FsContext, 0);
          v16 = 1;
          if ( FsContext[78] )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A4, 0x126EC3u);
            }
            v17 = -1073741404;
          }
          else
          {
            FsContext[78] = (__int64)PoolWithTag;
            NtfsPreloadAllocationInternal(
              (__int64)a1,
              (__int64)FsContext,
              0,
              0LL,
              (FsContext[3] + *(unsigned int *)(FsContext[24] + 480)) >> *(_BYTE *)(FsContext[24] + 488),
              0LL);
            v14 = (*(_DWORD *)&MasterIrp->Type & 1) != 0;
            if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
            {
              v14 |= 2u;
            }
            v17 = NtfsTagFileForStorageNotification((__int64)a1, a2, FsContext, v14, FsContext[3]);
            if ( v17 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v17 < 0xFFFFFFED
                && v17 != -1073741802
                && v17 != -1073741807
                && (unsigned int)(v17 + 2147483643) > 1
                && v17 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v17, 0x126EF3u);
              }
              NtfsRaiseStatusInternal((__int64)a1, v17, 0LL, 0LL, 1208051LL);
            }
            P = 0LL;
          }
        }
        goto LABEL_47;
      }
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1207943;
        goto LABEL_25;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v13 = 1207897;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
    }
LABEL_23:
    v17 = -1073741811;
LABEL_47:
    if ( P )
    {
      if ( !v16 )
      {
        NtfsAcquireExclusiveScbEx(a1, (__int64)FsContext, 0);
        v16 = 1;
      }
      if ( (PVOID)FsContext[78] == P )
      {
        FsContext[78] = 0LL;
      }
    }
    if ( v16 )
    {
      NtfsReleaseFcbEx((__int64)a1, FsContext[23], 0);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( NtfsStatusDebugFlags
      && v17
      && v17 != 294
      && (unsigned int)(v17 - 298) > 1
      && (unsigned int)(v17 + 2147483643) > 1
      && v17 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 0x126F2Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v17, a2 != 0LL, v17 >= 0);
    if ( NtfsStatusDebugFlags
      && v17
      && v17 != 294
      && (unsigned int)(v17 - 298) > 1
      && (unsigned int)(v17 + 2147483643) > 1
      && v17 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v17, 0x126F2Bu);
    }
    return (unsigned int)v17;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126E3Cu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126E3Du);
  }
  return 3221225485LL;
}
