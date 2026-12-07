/*
 * XREFs of NtfsCommonQueryVolumeInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGatherAllocationInformation
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsQueryFsControlInfo
 *     NtfsQueryFsFullSizeInfoEx
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _IRP *a2)
{
  char v4; // di
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  ULONG Options; // ecx
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r15
  _BYTE *FsContext2; // rcx
  __int64 v10; // r12
  int v11; // eax
  int v12; // esi
  int v13; // eax
  BOOLEAN v14; // di
  int i; // eax
  unsigned int v16; // eax
  void *v17; // rcx
  unsigned int v18; // ecx
  unsigned int v19; // r15d
  unsigned int v20; // eax
  signed int ObjectIdExtendedInfo; // r15d
  unsigned int v22; // ecx
  __int64 v23; // r13
  signed int v24; // edx
  signed int v25; // edx
  unsigned int v26; // edx
  size_t v27; // r8
  int v28; // edx
  int v29; // ecx
  int v30; // edx
  int v31; // ecx
  int v32; // eax
  unsigned int v33; // r8d
  bool v34; // sf
  __int64 v36; // rdx
  int v37; // [rsp+30h] [rbp-A8h]
  __int64 MasterIrp; // [rsp+38h] [rbp-A0h]
  __int64 v39; // [rsp+40h] [rbp-98h] BYREF
  __int64 v40; // [rsp+48h] [rbp-90h]
  __int64 v41; // [rsp+50h] [rbp-88h]
  __int64 v42; // [rsp+58h] [rbp-80h]
  _OWORD v43[7]; // [rsp+60h] [rbp-78h] BYREF
  size_t Size; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int Length; // [rsp+F8h] [rbp+20h]

  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LODWORD(Size) = Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  LODWORD(v39) = Options;
  MasterIrp = (__int64)a2->AssociatedIrp.MasterIrp;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v41 = FsContext;
  v42 = FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v10 = *(_QWORD *)(FsContext + 192);
    v40 = v10;
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    v12 = 0;
    if ( FsContext2 )
    {
      v13 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v13 = 5;
    }
    Options = v39;
  }
  else
  {
    v12 = 0;
    v10 = 0LL;
    v40 = 0LL;
    v13 = 1;
  }
  if ( v13 != 1 )
  {
    if ( ((Options - 3) & 0xFFFFFFFB) != 0 || (v36 = *(_QWORD *)(FsContext + 184), (*(_DWORD *)(v36 + 4) & 0x100) != 0) )
    {
      v14 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
      for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
      {
        v16 = i - 1;
        *(_DWORD *)(a1 + 288) = v16;
        v17 = *(void **)(a1 + 16 * (v16 + 19LL));
        if ( v17 )
        {
          CcUnpinData(v17);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v10 + 2160), v14) )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
      }
      v4 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v36, FsContext, 0);
    }
    if ( v4 )
    {
      if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
      {
        goto LABEL_18;
      }
    }
    else if ( (*(_DWORD *)(FsContext + 512) & 0x10000) == 0 )
    {
LABEL_18:
      if ( (_DWORD)v39 == 1 )
      {
        *(_QWORD *)MasterIrp = *(_QWORD *)(v10 + 448);
        *(_DWORD *)(MasterIrp + 8) = *(_DWORD *)(*(_QWORD *)(v10 + 248) + 24LL);
        *(_BYTE *)(MasterIrp + 16) = 1;
        v18 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 248) + 6LL);
        if ( v18 > 0x40 || (v18 & 1) != 0 )
        {
          v19 = 0;
        }
        else
        {
          v19 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 248) + 6LL);
        }
        *(_DWORD *)(MasterIrp + 12) = v19;
        Length -= 18;
        LODWORD(Size) = Length;
        if ( Length >= v19 )
        {
          LODWORD(v39) = 0;
        }
        else
        {
          LODWORD(v39) = -2147483643;
          v19 = Size;
          Length = Size;
        }
        memmove((void *)(MasterIrp + 18), (const void *)(*(_QWORD *)(v10 + 248) + 32LL), v19);
        v20 = Length - v19;
        LODWORD(Size) = Length - v19;
        ObjectIdExtendedInfo = v39;
LABEL_25:
        Length = v20;
        v37 = ObjectIdExtendedInfo;
        v22 = v20;
        goto LABEL_26;
      }
      switch ( (int)v39 )
      {
        case 3:
          v39 = 0LL;
          *(_OWORD *)MasterIrp = 0LL;
          *(_QWORD *)(MasterIrp + 16) = 0LL;
          NtfsGatherAllocationInformation(
            (_LIST_ENTRY *)a1,
            v10,
            (unsigned __int64 *)MasterIrp,
            (__int64 *)(MasterIrp + 8),
            &v39);
          *(_DWORD *)(MasterIrp + 16) = *(_DWORD *)(v10 + 356) / *(_DWORD *)(v10 + 364);
          *(_DWORD *)(MasterIrp + 20) = *(_DWORD *)(v10 + 364);
          v22 = Length - 24;
          LODWORD(Size) = Length - 24;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 4:
          *(_QWORD *)MasterIrp = 0LL;
          *(_DWORD *)MasterIrp = 7;
          *(_DWORD *)(MasterIrp + 4) = *(_DWORD *)(*(_QWORD *)(v10 + 224) + 52LL);
          v22 = Length - 8;
          LODWORD(Size) = Length - 8;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 5:
          Length -= 12;
          v26 = Length;
          LODWORD(Size) = Length;
          if ( Length < 8 )
          {
            Length = Size;
            v27 = (unsigned int)Size;
          }
          else
          {
            v27 = 8LL;
          }
          LODWORD(Size) = v27;
          ObjectIdExtendedInfo = v26 < 8 ? 0x80000005 : 0;
          v28 = 29633039;
          *(_DWORD *)MasterIrp = 29633039;
          if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0
            || (v28 = 29633055, *(_DWORD *)MasterIrp = 29633055, (*(_DWORD *)(v10 + 24) & 0x40000) != 0) )
          {
            v28 |= 0x20000000u;
            *(_DWORD *)MasterIrp = v28;
          }
          v29 = v28;
          if ( *(_BYTE *)(v10 + 778) >= 3u
            && (dword_140099978 & 0x1000000) == 0
            && (*(_DWORD *)(v10 + 24) & 0x100000) == 0 )
          {
            v29 = v28 | 0x200000;
            *(_DWORD *)MasterIrp = v28 | 0x200000;
          }
          if ( *(_QWORD *)(v10 + 136) )
          {
            v29 |= 0x20u;
            *(_DWORD *)MasterIrp = v29;
          }
          if ( *(_QWORD *)(v10 + 160) )
          {
            v29 |= 0x10000u;
            *(_DWORD *)MasterIrp = v29;
          }
          v30 = v29;
          if ( *(_BYTE *)(v10 + 778) >= 2u && (dword_140099978 & 0x80u) != 0 && (*(_DWORD *)(v10 + 24) & 0x40000) == 0 )
          {
            v30 = v29 | 0x20000;
            *(_DWORD *)MasterIrp = v29 | 0x20000;
          }
          if ( *(_QWORD *)(v10 + 152) )
          {
            v30 |= 0x80u;
            *(_DWORD *)MasterIrp = v30;
          }
          v31 = v30;
          if ( *(_BYTE *)(v10 + 778) >= 2u )
          {
            if ( (*(_DWORD *)(v10 + 24) & 0x40000) == 0 )
            {
              v31 = v30 | 0x40;
              *(_DWORD *)MasterIrp = v30 | 0x40;
            }
            if ( *(_BYTE *)(v10 + 778) >= 2u )
            {
              v31 |= 0x2000000u;
              *(_DWORD *)MasterIrp = v31;
            }
          }
          if ( !*(_BYTE *)(v10 + 776) )
          {
            v31 &= ~0x10u;
            *(_DWORD *)MasterIrp = v31;
          }
          if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
          {
            v31 |= 0x80000u;
            *(_DWORD *)MasterIrp = v31;
          }
          if ( *(_QWORD *)(v10 + 200) )
          {
            *(_DWORD *)MasterIrp = v31 | 0x400;
          }
          *(_DWORD *)(MasterIrp + 4) = 255;
          *(_DWORD *)(MasterIrp + 8) = v27;
          memmove((void *)(MasterIrp + 12), L"NTFS", v27);
          v20 = Length - Size;
          LODWORD(Size) = Length - Size;
          goto LABEL_25;
        case 6:
          ObjectIdExtendedInfo = NtfsQueryFsControlInfo((_LIST_ENTRY *)a1, v10, MasterIrp, &Size);
          v37 = ObjectIdExtendedInfo;
          v22 = Size;
          goto LABEL_26;
        case 7:
          *(_OWORD *)MasterIrp = 0LL;
          *(_OWORD *)(MasterIrp + 16) = 0LL;
          NtfsGatherAllocationInformation(
            (_LIST_ENTRY *)a1,
            v10,
            (unsigned __int64 *)MasterIrp,
            (__int64 *)(MasterIrp + 8),
            (__int64 *)(MasterIrp + 16));
          *(_DWORD *)(MasterIrp + 24) = *(_DWORD *)(v10 + 356) / *(_DWORD *)(v10 + 364);
          *(_DWORD *)(MasterIrp + 28) = *(_DWORD *)(v10 + 364);
          v22 = Length - 32;
          LODWORD(Size) = Length - 32;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 8:
          memset(v43, 0, 0x40uLL);
          if ( *(_QWORD *)(v10 + 160) )
          {
            v32 = *(_DWORD *)(v10 + 4);
            if ( (v32 & 1) == 0 )
            {
              ObjectIdExtendedInfo = -1073741202;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24087Du);
              }
              v22 = Size;
              goto LABEL_82;
            }
            if ( (v32 & 0x20000) != 0 )
            {
              ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo((_LIST_ENTRY *)a1, v10, v10 + 4944, &v43[1]);
              v22 = Length;
              if ( ObjectIdExtendedInfo >= 0 )
              {
                *(_OWORD *)MasterIrp = *(_OWORD *)(v10 + 4944);
                *(_OWORD *)(MasterIrp + 16) = v43[1];
                *(_OWORD *)(MasterIrp + 32) = v43[2];
                *(_OWORD *)(MasterIrp + 48) = v43[3];
                v22 -= 64;
                LODWORD(Size) = v22;
              }
LABEL_82:
              v37 = ObjectIdExtendedInfo;
              goto LABEL_26;
            }
            ObjectIdExtendedInfo = -1073741772;
            if ( NtfsStatusDebugFlags )
            {
              v33 = 2361435;
              goto LABEL_87;
            }
          }
          else
          {
            ObjectIdExtendedInfo = -1073741156;
            if ( NtfsStatusDebugFlags )
            {
              v33 = 2361424;
LABEL_87:
              NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v33);
            }
          }
LABEL_88:
          v37 = ObjectIdExtendedInfo;
          v22 = Size;
LABEL_26:
          a2->IoStatus.Information = CurrentStackLocation->Parameters.Read.Length - v22;
          v23 = *(_QWORD *)(a1 + 136);
          if ( a1 != v23 && *(_BYTE *)(a1 + 28) == 3 )
          {
            v23 = a1;
          }
          v24 = *(_DWORD *)(v23 + 20);
          if ( v24 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v24, 0LL, 0LL, 0LL);
          }
          if ( ObjectIdExtendedInfo < 0 && *(_DWORD *)(v23 + 24) )
          {
            NtfsRaiseStatusInternal(a1, ObjectIdExtendedInfo, 0LL, 0LL, 0LL);
          }
          if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v25 = *(_DWORD *)(v23 + 20);
            if ( v25 < 0 )
            {
              NtfsRaiseStatusInternal(a1, v25, 0LL, 0LL, 0LL);
            }
          }
          goto LABEL_104;
        case 11:
          *(_OWORD *)MasterIrp = *(_OWORD *)(v10 + 364);
          *(_QWORD *)(MasterIrp + 16) = *(_QWORD *)(v10 + 380);
          *(_DWORD *)(MasterIrp + 24) = *(_DWORD *)(v10 + 388);
          if ( byte_140099F16 )
          {
            *(_DWORD *)(MasterIrp + 4) = *(_DWORD *)(MasterIrp + 12);
          }
          v22 = Length - 28;
          LODWORD(Size) = Length - 28;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 12:
          *(_DWORD *)MasterIrp = *(_DWORD *)(v10 + 6796);
          v22 = Length - 4;
          LODWORD(Size) = Length - 4;
          ObjectIdExtendedInfo = 0;
          v37 = 0;
          goto LABEL_26;
        case 14:
          ObjectIdExtendedInfo = NtfsQueryFsFullSizeInfoEx((_LIST_ENTRY *)a1, v10, (_DWORD *)MasterIrp, &Size);
          v37 = ObjectIdExtendedInfo;
          v22 = Size;
          goto LABEL_26;
        default:
          ObjectIdExtendedInfo = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_88;
          }
          v33 = 2359644;
          goto LABEL_87;
      }
    }
    a2->IoStatus.Information = 0LL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24011Bu);
    }
    v37 = -1073741202;
LABEL_104:
    if ( v4 )
    {
      NtfsReleaseVcb(a1, v10);
    }
    else
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v41 + 184), 0);
    }
    if ( NtfsStatusDebugFlags )
    {
      v34 = v37 < 0;
      if ( !v37 )
      {
        goto LABEL_108;
      }
      if ( v37 != 294
        && (unsigned int)(v37 - 298) > 1
        && (unsigned int)v37 < 0xFFFFFFED
        && v37 != -1073741608
        && v37 != -1073741802
        && v37 != -1073741807
        && (unsigned int)(v37 + 2147483643) > 1
        && v37 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v37, 0x24017Cu);
      }
    }
    v34 = v37 < 0;
LABEL_108:
    LOBYTE(v12) = !v34;
    NtfsExtendedCompleteRequestInternal(a1, a2, v37, a2 != 0LL, v12);
    return (unsigned int)v37;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000010, 0x2400F9u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x2400FAu);
  }
  return 3221225488LL;
}
