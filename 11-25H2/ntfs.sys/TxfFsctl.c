/*
 * XREFs of TxfFsctl
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlGetMetadataInfo
 *     TxfFsctlGetTransactedVersion
 *     TxfFsctlListTransactions
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlModifyRm
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlRollforwardRedo
 *     TxfFsctlRollforwardUndo
 *     TxfFsctlSavepoint
 *     TxfFsctlStartRm
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfShutdownRm
 */

__int64 __fastcall TxfFsctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PFILE_OBJECT FileObject; // r15
  PVOID FsContext; // r14
  PMDL MdlAddress; // rcx
  _BYTE *FsContext2; // r15
  ULONGLONG v9; // r14
  int Next_high; // eax
  int v11; // r12d
  unsigned int LowPart; // ebx
  GUID *MasterIrp; // r9
  GUID *v14; // rdx
  unsigned int Length; // r8d
  unsigned int Options; // r10d
  int v17; // ecx
  unsigned int v18; // ebx
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int MetadataInfo; // eax
  unsigned int v28; // r8d
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // r8d
  unsigned int v40; // [rsp+78h] [rbp+38h] BYREF

  v40 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    MdlAddress = (PMDL)*((_QWORD *)FsContext + 24);
    FsContext2 = FileObject->FsContext2;
    v9 = *((_QWORD *)FsContext + 23);
    Next_high = HIDWORD(MdlAddress->Next);
    if ( (Next_high & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (Next_high & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    MdlAddress = 0LL;
    FsContext2 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart != 606604 )
  {
    if ( (dword_140099978 & 0x1000000) != 0 )
    {
      v18 = -1072103419;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190005, 0x2901A0u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1072103419, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v18;
      }
      v28 = 2687393;
    }
    else
    {
      if ( ((__int64)MdlAddress->MappedSystemVa & 0x100000) == 0 )
      {
        goto LABEL_8;
      }
      v18 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x2901A6u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v18;
      }
      v28 = 2687399;
    }
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v28);
    return v18;
  }
LABEL_8:
  MasterIrp = (GUID *)a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    MdlAddress = a2->MdlAddress;
    if ( !MdlAddress )
    {
      MasterIrp = 0LL;
      v14 = 0LL;
      goto LABEL_10;
    }
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      MasterIrp = (GUID *)MdlAddress->MappedSystemVa;
    }
    else
    {
      MasterIrp = (GUID *)MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !MasterIrp )
    {
      v18 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2901BFu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v28 = 2687424;
        goto LABEL_58;
      }
      return v18;
    }
  }
  v14 = MasterIrp;
LABEL_10:
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !FsContext2 || (*((_DWORD *)FsContext2 + 1) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    if ( LowPart != 622952 )
    {
      if ( (unsigned int)(v11 - 2) > 1 )
      {
        v18 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 2687470;
LABEL_26:
          NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
        }
LABEL_27:
        if ( !NtfsStatusDebugFlags || ((v18 - 294) & 0xFFFFFFFA) == 0 || v18 + 2147483643 <= 1 )
        {
          goto LABEL_41;
        }
        v20 = 2687524;
LABEL_53:
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v18, v20);
LABEL_41:
        NtfsExtendedCompleteRequestInternal(a1, a2, v18, a2 != 0LL, (v18 & 0x80000000) == 0);
        return v18;
      }
      switch ( LowPart )
      {
        case 0x9416Cu:
        case 0x94160u:
        case 0x901F8u:
          goto LABEL_33;
        case 0x98164u:
          goto LABEL_98;
        case 0x90200u:
        case 0x94170u:
          goto LABEL_33;
        case 0x9817Cu:
LABEL_89:
          if ( !Options && Length >= 0xC )
          {
            MetadataInfo = TxfFsctlCreateMiniversion(
                             (_LIST_ENTRY *)a1,
                             CurrentStackLocation->FileObject,
                             Length,
                             MasterIrp,
                             &v40);
            goto LABEL_39;
          }
          v18 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v39 = 2687685;
            goto LABEL_131;
          }
LABEL_40:
          a2->IoStatus.Information = v40;
          if ( !NtfsStatusDebugFlags
            || !v18
            || v18 == 294
            || v18 - 298 <= 1
            || v18 >= 0xFFFFFFED
            || v18 == -1073741608
            || v18 == -1073741802
            || v18 == -1073741807
            || v18 + 2147483643 <= 1
            || v18 == 259 )
          {
            goto LABEL_41;
          }
          v20 = 2687722;
          goto LABEL_53;
        case 0x941E0u:
LABEL_33:
          v21 = LowPart - 590328;
          if ( !v21 )
          {
            goto LABEL_68;
          }
          v22 = v21 - 8;
          if ( v22 )
          {
            v23 = v22 - 16200;
            if ( !v23 )
            {
              MetadataInfo = TxfFsctlQueryRmInformation(a1, v9, Length, MasterIrp, &v40);
              goto LABEL_39;
            }
            v24 = v23 - 24;
            if ( v24 )
            {
              v25 = v24 - 12;
              if ( !v25 )
              {
                MetadataInfo = TxfFsctlGetMetadataInfo(
                                 a1,
                                 (__int64)CurrentStackLocation->FileObject,
                                 Length,
                                 (__int64)MasterIrp,
                                 &v40);
LABEL_39:
                v18 = MetadataInfo;
                goto LABEL_40;
              }
              v36 = v25 - 4;
              if ( !v36 )
              {
                MetadataInfo = TxfFsctlGetTransactedVersion(
                                 a1,
                                 CurrentStackLocation->FileObject,
                                 Length,
                                 MasterIrp,
                                 &v40);
                goto LABEL_39;
              }
              v37 = v36 - 28;
              if ( !v37 )
              {
                MetadataInfo = TxfFsctlTransactionActive((_LIST_ENTRY *)a1, v9, Length, (bool *)MasterIrp, &v40);
                goto LABEL_39;
              }
              v38 = v37 - 84;
              if ( !v38 )
              {
                MetadataInfo = TxfFsctlListTransLockedFiles(a1, v9, Options, v14, Length, (__int64)MasterIrp, &v40);
                goto LABEL_39;
              }
              if ( v38 == 4 )
              {
                MetadataInfo = TxfFsctlListTransactions((__int64)MdlAddress, v9, Length, MasterIrp, &v40);
                goto LABEL_39;
              }
              goto LABEL_129;
            }
LABEL_68:
            MetadataInfo = TxfFsctlReadBackupInformation(
                             (_LIST_ENTRY *)a1,
                             CurrentStackLocation->FileObject,
                             Length,
                             (unsigned __int16 *)MasterIrp,
                             &v40);
            goto LABEL_39;
          }
LABEL_98:
          MetadataInfo = TxfFsctlWriteBackupInformation(
                           a1,
                           CurrentStackLocation->FileObject,
                           Options,
                           (unsigned __int16 *)v14);
          goto LABEL_39;
      }
      v17 = *(_DWORD *)(v9 + 8);
      if ( v17 != 5 && *(_DWORD *)(*(_QWORD *)(v9 + 320) + 88LL) != v17 || v11 != 3 )
      {
        v18 = -1072103416;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_27;
        }
        v19 = 2687496;
        goto LABEL_26;
      }
      MdlAddress = *(PMDL *)(v9 + 320);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)&MdlAddress[2].StartVa + 1, 4, 4) != 2 )
      {
        MdlAddress = *(PMDL *)(v9 + 320);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)&MdlAddress[2].StartVa + 1, 4, 4) != 1 )
        {
          if ( LowPart != 606604 )
          {
            if ( LowPart != 622936 )
            {
              if ( LowPart != 622940 )
              {
                if ( LowPart != 622916 )
                {
                  v18 = -1072103419;
                  if ( NtfsStatusDebugFlags )
                  {
                    v19 = 2687513;
                    goto LABEL_26;
                  }
                  goto LABEL_27;
                }
                goto LABEL_80;
              }
LABEL_119:
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 320) + 136LL), 0x4000000u);
              MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v9 + 320), 0, 0, 1, 0LL);
              goto LABEL_39;
            }
LABEL_120:
            MetadataInfo = TxfFsctlStartRm(a1, v9, Options, (ULONGLONG)v14);
            goto LABEL_39;
          }
          goto LABEL_33;
        }
      }
      if ( LowPart <= 0x98144 )
      {
        if ( LowPart == 622916 )
        {
LABEL_80:
          MetadataInfo = TxfFsctlModifyRm(a1, v9, Options, (__int64)v14);
          goto LABEL_39;
        }
        goto LABEL_33;
      }
      v29 = LowPart - 622928;
      if ( !v29 )
      {
        if ( Options >= 0x20 && Length >= 0x20 )
        {
          MetadataInfo = TxfFsctlRollforwardRedo(a1, v9, (__int64)v14, &v40);
          goto LABEL_39;
        }
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_40;
        }
        v39 = 2687566;
LABEL_131:
        NtfsStatusTraceAndDebugInternal(0LL, v18, v39);
        goto LABEL_40;
      }
      v30 = v29 - 4;
      if ( !v30 )
      {
        MetadataInfo = TxfFsctlRollforwardUndo(a1, v9);
        goto LABEL_39;
      }
      v31 = v30 - 4;
      if ( !v31 )
      {
        goto LABEL_120;
      }
      v32 = v31 - 4;
      if ( !v32 )
      {
        goto LABEL_119;
      }
      v33 = v32 - 8;
      if ( !v33 )
      {
        goto LABEL_98;
      }
      v34 = v33 - 4;
      if ( v34 )
      {
        v35 = v34 - 16;
        if ( !v35 )
        {
          MetadataInfo = TxfFsctlSavepoint(a1, v9, Options, (int *)v14, Length, (int *)MasterIrp, &v40);
          goto LABEL_39;
        }
        if ( v35 != 4 )
        {
LABEL_129:
          v18 = -1073741808;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_40;
          }
          v39 = 2687709;
          goto LABEL_131;
        }
        goto LABEL_89;
      }
    }
    if ( v11 == 3 )
    {
      MetadataInfo = TxfFsctlCreateSecondaryRm((_LIST_ENTRY *)a1, CurrentStackLocation->FileObject, 0LL);
      goto LABEL_39;
    }
    v18 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_40;
    }
    v39 = 2687671;
    goto LABEL_131;
  }
  v18 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2901D5u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v28 = 2687446;
    goto LABEL_58;
  }
  return v18;
}
