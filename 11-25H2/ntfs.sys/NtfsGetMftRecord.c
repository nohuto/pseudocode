/*
 * XREFs of NtfsGetMftRecord
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapStream
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  int v4; // r15d
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PFILE_OBJECT FileObject; // rax
  _QWORD *FsContext; // rdx
  PVOID FsContext2; // rax
  __int64 v9; // r13
  int v10; // edx
  _IRP *MasterIrp; // r14
  unsigned int Length; // edx
  __int64 v13; // rdi
  int i; // eax
  unsigned int v15; // eax
  void *v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // r12d
  unsigned int v19; // r14d
  PVOID v20; // rdx
  int v21; // ebx
  LARGE_INTEGER v22; // rdx
  __int64 v23; // r14
  ULONG v24; // edi
  __int64 v25; // r8
  LARGE_INTEGER v26; // rdx
  __int64 v27; // rdi
  unsigned int v28; // edi
  PVOID Bcb; // [rsp+48h] [rbp-D0h] BYREF
  PVOID v31; // [rsp+50h] [rbp-C8h] BYREF
  PVOID Src; // [rsp+58h] [rbp-C0h] BYREF
  _IRP *v33; // [rsp+60h] [rbp-B8h]
  unsigned int v34; // [rsp+68h] [rbp-B0h]
  unsigned int v35; // [rsp+6Ch] [rbp-ACh]
  unsigned int v36; // [rsp+70h] [rbp-A8h]
  int v37; // [rsp+74h] [rbp-A4h]
  unsigned int Size; // [rsp+78h] [rbp-A0h]
  unsigned int Size_4; // [rsp+7Ch] [rbp-9Ch]
  __int64 v40; // [rsp+80h] [rbp-98h]
  int v41; // [rsp+88h] [rbp-90h]
  int v42; // [rsp+8Ch] [rbp-8Ch]
  int v43; // [rsp+90h] [rbp-88h]
  PVOID Buffer[2]; // [rsp+98h] [rbp-80h] BYREF
  __int64 QuadPart; // [rsp+A8h] [rbp-70h]
  RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-68h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-58h] BYREF
  LARGE_INTEGER v48; // [rsp+C8h] [rbp-50h] BYREF
  _IRP *v49; // [rsp+D0h] [rbp-48h]
  int v51; // [rsp+130h] [rbp+18h]
  int v52; // [rsp+130h] [rbp+18h]
  unsigned int v53; // [rsp+138h] [rbp+20h]

  v2 = a2;
  v49 = a2;
  v4 = 0;
  Src = 0LL;
  v31 = 0LL;
  Bcb = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  Buffer[0] = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1224D5u);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( !FsContext )
  {
    goto LABEL_60;
  }
  FsContext2 = FileObject->FsContext2;
  v9 = FsContext[24];
  QuadPart = v9;
  v40 = v9;
  v10 = *(_DWORD *)(v9 + 4);
  if ( (v10 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v10 & 2) == 0) )
  {
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
  }
  if ( FsContext2 && _bittest16((const signed __int16 *)FsContext2 + 52, 9u) )
  {
    MasterIrp = v2->AssociatedIrp.MasterIrp;
    v33 = MasterIrp;
    Length = CurrentStackLocation->Parameters.Read.Length;
    Buffer[1] = MasterIrp;
    if ( CurrentStackLocation->Parameters.Create.Options < 8 || Length < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1224F7u);
      }
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1224F8u);
      }
      return 3221225507LL;
    }
    else
    {
      Size_4 = Length - 12;
      v13 = *(unsigned int *)&MasterIrp->Type;
      v51 = *(_DWORD *)&MasterIrp->Type;
      *(_DWORD *)(a1 + 12) |= 1u;
      for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
      {
        v15 = i - 1;
        *(_DWORD *)(a1 + 288) = v15;
        v16 = *(void **)(a1 + 16 * (v15 + 19LL));
        if ( v16 )
        {
          CcUnpinData(v16);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v9 + 2160), 1u) )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
      }
      if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x122516u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 1189142LL);
      }
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), *(_QWORD *)(v9 + 48), 0);
      if ( v13 >= *(_QWORD *)(*(_QWORD *)(v9 + 48) + 40LL) / (__int64)*(unsigned int *)(v9 + 360) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122524u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1189156LL);
      }
      LODWORD(MasterIrp->MdlAddress) = *(_DWORD *)(v9 + 360);
      v18 = *(_DWORD *)(v9 + 360);
      v36 = v18;
      if ( Size_4 < v18 )
      {
        LODWORD(v13) = v51;
      }
      v19 = v18;
      if ( Size_4 < v18 )
      {
        v19 = Size_4;
      }
      Size = v19;
      v34 = v19;
      v53 = Size_4 < v18 ? 0x80000005 : 0;
      v35 = v53;
      if ( (_DWORD)v13 )
      {
        v20 = Bcb;
        while ( (_DWORD)v13 )
        {
          v21 = v13 & 0x7FFF;
          v37 = v21;
          v52 = v13 - v21;
          v43 = v13 - v21;
          v22.QuadPart = ((unsigned int)v13 >> 3) & 0x1FFFF000;
          QuadPart = v22.QuadPart;
          v23 = *(_QWORD *)(v9 + 208);
          v24 = *(_DWORD *)(v23 + 40) - v22.LowPart;
          if ( v24 > 0x1000 )
          {
            v24 = 4096;
          }
          FileOffset = v22;
          if ( v22.QuadPart + v24 > *(_QWORD *)(v23 + 24) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0x620005051CLL,
              v17,
              (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
              *(_QWORD *)(v23 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x5051Cu);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(v23 + 184) + 8LL),
              *(_QWORD *)(v23 + 184),
              328988LL);
          }
          if ( !CcMapData(*(PFILE_OBJECT *)(v23 + 280), &FileOffset, v24, 1u, &Bcb, Buffer) )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329015LL);
          }
          RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer[0], 8 * v24);
          while ( v21 >= 0 )
          {
            if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)v21) )
            {
              v42 = 0;
              v25 = *(unsigned int *)(v9 + 360);
              v26.QuadPart = (__int64)(v21 + v52) << *(_DWORD *)(v9 + 492);
              v48 = v26;
              v27 = *(_QWORD *)(v9 + 48);
              if ( v26.QuadPart < 0 || v26.QuadPart + v25 > *(_QWORD *)(v27 + 24) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  0x620005051CLL,
                  v17,
                  (_DWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
                  *(_QWORD *)(v27 + 184),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x5051Cu);
                }
                NtfsRaiseStatusInternal(
                  a1,
                  0xC0000102,
                  (__int64 *)(*(_QWORD *)(v27 + 184) + 8LL),
                  *(_QWORD *)(v27 + 184),
                  328988LL);
              }
              if ( !CcMapData(*(PFILE_OBJECT *)(v27 + 280), &v48, v25, 1u, &v31, &Src) )
              {
                NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329015LL);
              }
              v19 = Size;
              v28 = v53;
              memmove((char *)&v33->MdlAddress + 4, Src, Size);
              *(_QWORD *)&v33->Type = v21 + v52;
              v20 = Bcb;
              goto LABEL_39;
            }
            v37 = --v21;
          }
          v20 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v20 = 0LL;
            Bcb = 0LL;
          }
          LODWORD(v13) = v52 - 1;
          v19 = Size;
        }
        v28 = v53;
LABEL_39:
        v2 = a2;
      }
      else
      {
        v41 = 0;
        NtfsMapStream((_LIST_ENTRY *)a1, *(_QWORD *)(v9 + 48), 0LL, *(unsigned int *)(v9 + 360), &v31, &Src);
        v28 = v53;
        memmove((char *)&v33->MdlAddress + 4, Src, v19);
        *(_QWORD *)&v33->Type = 0LL;
        v20 = Bcb;
      }
      v2->IoStatus.Information = v19 + 12;
      if ( v20 )
      {
        CcUnpinData(v20);
        Bcb = 0LL;
      }
      if ( v31 )
      {
        CcUnpinData(v31);
        v31 = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0);
      NtfsReleaseVcb(a1, v9);
      LOBYTE(v4) = Size_4 >= v18;
      NtfsExtendedCompleteRequestInternal(a1, v2, v28, v49 != 0LL, v4);
      return v28;
    }
  }
  else
  {
LABEL_60:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1224E2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1224E3u);
    }
    return 3221225506LL;
  }
}
