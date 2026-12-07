/*
 * XREFs of NtfsPrefetchFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, _IRP *a2)
{
  int v4; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // r12
  unsigned __int8 *FsContext2; // rcx
  __int64 v9; // r14
  int v10; // eax
  int v11; // r9d
  _IRP *MasterIrp; // rcx
  unsigned int Options; // edx
  unsigned int v14; // r8d
  int v15; // r8d
  __int64 v16; // rbx
  unsigned __int64 *p_Flags; // r15
  unsigned int v18; // r8d
  __int64 v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rax
  bool v23; // zf
  void *v24; // rax
  int v25; // eax
  signed int v26; // r12d
  int v27; // r10d
  PREAD_LIST v28; // r9
  unsigned __int64 v29; // rbx
  unsigned int NumberOfEntries; // ecx
  __int64 v31; // r8
  ULONG v32; // eax
  __int64 v33; // r14
  NTSTATUS v34; // eax
  bool v35; // sf
  __int16 v36; // r15
  unsigned __int16 *v37; // r14
  __int64 v38; // rax
  unsigned __int16 v39; // r10
  char v40; // [rsp+70h] [rbp-F8h]
  int v41; // [rsp+74h] [rbp-F4h]
  PREAD_LIST ReadLists; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v43; // [rsp+80h] [rbp-E8h]
  __int64 v44; // [rsp+88h] [rbp-E0h]
  int i; // [rsp+90h] [rbp-D8h]
  int v46; // [rsp+94h] [rbp-D4h]
  unsigned __int64 *v47; // [rsp+98h] [rbp-D0h]
  __int64 v48; // [rsp+A0h] [rbp-C8h]
  __int64 v49; // [rsp+A8h] [rbp-C0h]
  __int64 v50; // [rsp+B0h] [rbp-B8h]
  __int64 v51; // [rsp+B8h] [rbp-B0h]
  __int64 v52; // [rsp+C0h] [rbp-A8h]
  __int128 v53; // [rsp+D0h] [rbp-98h] BYREF
  PVOID Bcb[2]; // [rsp+E0h] [rbp-88h]
  PVOID v55[2]; // [rsp+F0h] [rbp-78h]
  __int128 v56; // [rsp+100h] [rbp-68h]
  PVOID v57[2]; // [rsp+110h] [rbp-58h]
  __int64 v58; // [rsp+120h] [rbp-48h]
  char v59; // [rsp+178h] [rbp+10h]
  int v60; // [rsp+180h] [rbp+18h]
  unsigned int MdlAddress; // [rsp+188h] [rbp+20h]

  v4 = 0;
  v41 = 0;
  ReadLists = 0LL;
  v48 = 0LL;
  v40 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v44 = FsContext;
  v51 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v43 = v9;
    v50 = v9;
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    v43 = 0LL;
    v50 = 0LL;
    FsContext2 = 0LL;
    v11 = 1;
  }
  if ( !FsContext2 || v11 != 3 && !_bittest16((const signed __int16 *)FsContext2 + 52, 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v36 = *((_WORD *)FsContext2 + 52);
      }
      else
      {
        LOBYTE(v36) = 0;
      }
      v37 = (unsigned __int16 *)(FsContext2 + 16);
      if ( !FsContext2 )
      {
        v37 = 0LL;
      }
      v38 = *(_QWORD *)(v43 + 248);
      v39 = *(_WORD *)(v38 + 6);
      if ( v39 > 0x40u || (v39 & 1) != 0 )
      {
        v39 = 0;
      }
      v52 = v38 + 32;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v37 >> 1,
        &fsctrl_c26132,
        (__int64)KeGetCurrentThread(),
        v11,
        v43,
        *(_WORD *)(v43 + 7872) >> 1,
        *(_QWORD *)(v43 + 7880),
        v39 >> 1,
        v38 + 32,
        *(_QWORD *)(FsContext + 184),
        *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL),
        *v37 >> 1,
        *((_QWORD *)v37 + 1),
        v36);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x126624u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x126625u);
    }
    return 3221225506LL;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x126631u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225507LL;
    }
    v14 = 1205810;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v14);
    return 3221225507LL;
  }
  v15 = *(_DWORD *)&MasterIrp->Type;
  if ( (unsigned int)(*(_DWORD *)&MasterIrp->Type - 1) > 3
    || (v16 = *(unsigned int *)(&MasterIrp->Size + 1), v60 = v16, (unsigned int)v16 > 0x300) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12663Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 1205822;
    goto LABEL_130;
  }
  if ( (unsigned int)(v15 - 3) <= 1 )
  {
    if ( a2->RequestorMode )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x126650u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v18 = 1205841;
      goto LABEL_130;
    }
    if ( Options < 8 * (int)v16 + 16 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x126659u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225507LL;
      }
      v14 = 1205850;
      goto LABEL_37;
    }
    p_Flags = (unsigned __int64 *)&MasterIrp->Flags;
    MdlAddress = (unsigned int)MasterIrp->MdlAddress;
  }
  else
  {
    if ( Options < 8 * (int)v16 + 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12666Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225507LL;
      }
      v14 = 1205870;
      goto LABEL_37;
    }
    p_Flags = (unsigned __int64 *)&MasterIrp->MdlAddress;
    MdlAddress = 0;
  }
  v47 = p_Flags;
  if ( ((v15 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v11 != 3 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12668Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v18 = 1205902;
LABEL_130:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
      return 3221225485LL;
    }
    v59 = 0;
  }
  else
  {
    if ( v11 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x126680u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v18 = 1205889;
      goto LABEL_130;
    }
    v59 = 1;
  }
  if ( !(_DWORD)v16 )
  {
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  NtfsAcquireSharedVcb(a1, v9, 1);
  v53 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v55 = 0LL;
  v56 = 0LL;
  *(_OWORD *)v57 = 0LL;
  v58 = 0LL;
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1266AAu);
    }
    v41 = -1073741202;
    goto LABEL_102;
  }
  if ( v59 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(FsContext + 184), FsContext, 0);
    v40 = 1;
    v20 = *(_QWORD *)(v9 + 48);
    v49 = v20;
    v48 = v20;
  }
  else
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
    v40 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(FsContext + 184),
            (_DWORD *)(*(_QWORD *)(FsContext + 184) + 8LL),
            *(unsigned int *)(FsContext + 256),
            (PCUNICODE_STRING)(FsContext + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)&v53) )
    {
      goto LABEL_103;
    }
    if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, FsContext, v53);
    }
    NtfsCleanupAttributeContext(v21, &v53);
    if ( !*(_DWORD *)(FsContext + 736) )
    {
      NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, FsContext, 0LL, 0);
    }
    if ( !*(_QWORD *)(FsContext + 280) )
    {
      v22 = *(_QWORD *)(FsContext + 184);
      if ( *(_DWORD *)(v22 + 8) <= 0xBu || (v23 = (*(_DWORD *)(v22 + 4) & 0x20100) == 0, v24 = &unk_140065070, !v23) )
      {
        v24 = 0LL;
      }
      NtfsCreateInternalAttributeStream(a1, FsContext, 1, 0, (__int64)v24, 0LL);
    }
    v20 = FsContext;
    v49 = FsContext;
    v48 = FsContext;
    p_Flags = v47;
  }
  v25 = *(_DWORD *)(FsContext + 512);
  if ( (v25 & 0x10000) != 0 )
  {
    v26 = -1073741202;
  }
  else
  {
    v26 = (v25 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v41 = v26;
  if ( v26 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v26 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v26, 0x1266F3u);
    }
    goto LABEL_101;
  }
  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8 * v16 + 16, 'fFtN');
  ReadLists->FileObject = *(PFILE_OBJECT *)(v20 + 280);
  ReadLists->NumberOfEntries = 0;
  ReadLists->IsImage = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 184), v20, 0);
  v27 = v16;
  v46 = v16;
  v28 = ReadLists;
  while ( v27 )
  {
    v29 = *p_Flags;
    if ( v59 )
    {
      v29 = ((v29 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v43 + 492)) & 0xFFFFFFFFFFFFF000uLL;
    }
    if ( v29 >= *(_QWORD *)(v20 + 40) )
    {
      v26 = -1073741807;
      v41 = -1073741807;
      p_Flags = v47;
      v27 = v46;
      v20 = v48;
      v49 = v48;
LABEL_94:
      v28 = ReadLists;
      goto LABEL_95;
    }
    i = 0;
    NumberOfEntries = v28->NumberOfEntries;
    for ( i = NumberOfEntries; NumberOfEntries; i = v31 )
    {
      v31 = NumberOfEntries - 1;
      if ( v28->List[v31].Alignment < v29 )
      {
        break;
      }
      if ( v28->List[v31].Alignment == v29 )
      {
        NumberOfEntries = -1;
        i = -1;
        break;
      }
      --NumberOfEntries;
    }
    if ( NumberOfEntries != -1 )
    {
      v32 = v28->NumberOfEntries;
      v33 = NumberOfEntries;
      if ( NumberOfEntries != v32 )
      {
        memmove(&v28[1].FileObject + NumberOfEntries, &v28->List[NumberOfEntries], 8LL * (v32 - NumberOfEntries));
        v28 = ReadLists;
        v27 = v60;
      }
      ++v28->NumberOfEntries;
      ReadLists->List[v33].Alignment = v29;
      v20 = v49;
      goto LABEL_94;
    }
LABEL_95:
    v60 = --v27;
    v46 = v27;
    v47 = ++p_Flags;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 184), 0);
  if ( ReadLists->NumberOfEntries )
  {
    ReadLists->List[0].Alignment |= MdlAddress;
    v34 = MmPrefetchPages(1u, &ReadLists);
    if ( !v26 )
    {
      v26 = v34;
    }
    v41 = v26;
  }
LABEL_101:
  v9 = v43;
LABEL_102:
  FsContext = v44;
LABEL_103:
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v55[1] )
  {
    CcUnpinData(v55[1]);
    v55[1] = 0LL;
  }
  if ( v57[1] )
  {
    CcUnpinData(v57[1]);
    v57[1] = 0LL;
  }
  if ( ReadLists )
  {
    ExFreePoolWithTag(ReadLists, 0);
  }
  if ( v40 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
  }
  NtfsReleaseVcb(a1, v9);
  if ( NtfsStatusDebugFlags )
  {
    v35 = v41 < 0;
    if ( v41 )
    {
      if ( v41 != 294
        && (unsigned int)(v41 - 298) > 1
        && (unsigned int)v41 < 0xFFFFFFED
        && v41 != -1073741802
        && (unsigned int)(v41 + 2147483643) > 1
        && v41 != -1073741807
        && v41 != 259
        && v41 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v41, 0x1267ADu);
      }
      goto LABEL_124;
    }
  }
  else
  {
LABEL_124:
    v35 = v41 < 0;
  }
  LOBYTE(v4) = !v35;
  NtfsExtendedCompleteRequestInternal(a1, a2, v41, a2 != 0LL, v4);
  return (unsigned int)v41;
}
