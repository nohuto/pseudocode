/*
 * XREFs of NtfsCorruptionHandling
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsCancelSpotVerifyTimer
 *     NtfsCorruptLogPeekRecord
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsIsCorruptionRecordWellFormed
 *     NtfsQueryVolumeCorruptionState
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSetSpotVerifyTimer
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTriggerSpotVerify
 *     NtfsUntriggerProactiveScan
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  PFILE_OBJECT FileObject; // r13
  _QWORD *FsContext; // rsi
  unsigned __int8 *FsContext2; // r13
  __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // r8d
  unsigned int Options; // eax
  unsigned int v13; // esi
  unsigned int v14; // r8d
  _IRP *MasterIrp; // r15
  unsigned int v16; // edx
  int MdlAddress; // ecx
  __int64 v18; // r12
  _IRP *v19; // r13
  unsigned int v20; // r8d
  __int64 v21; // rcx
  bool v22; // zf
  unsigned int Flink; // r8d
  unsigned int v24; // r12d
  unsigned int v25; // eax
  LIST_ENTRY *p_ThreadListEntry; // r13
  unsigned int v27; // r10d
  int Information_high; // r8d
  unsigned int Flink_high; // r9d
  __int64 v30; // rdx
  __int64 v31; // rax
  char *v32; // rcx
  unsigned int v33; // r9d
  __int64 v34; // rdx
  __int64 v35; // rax
  unsigned int v36; // ecx
  ULONG_PTR v37; // rax
  int v39; // r9d
  __int64 v40; // rax
  unsigned __int16 v41; // cx
  unsigned int VolumeCorruptionState; // [rsp+50h] [rbp-88h]
  char v43; // [rsp+54h] [rbp-84h]
  char v44; // [rsp+55h] [rbp-83h]
  char v45; // [rsp+56h] [rbp-82h]
  char v46; // [rsp+57h] [rbp-81h]
  unsigned int Length; // [rsp+60h] [rbp-78h] BYREF
  __int64 v48; // [rsp+68h] [rbp-70h]
  _IRP *v49; // [rsp+70h] [rbp-68h] BYREF
  __int64 v50; // [rsp+78h] [rbp-60h]
  int v51; // [rsp+80h] [rbp-58h] BYREF
  int v52; // [rsp+84h] [rbp-54h]
  _IRP *v53; // [rsp+88h] [rbp-50h]
  __int64 v54; // [rsp+90h] [rbp-48h]
  char *v56; // [rsp+F0h] [rbp+18h] BYREF
  ULONG v57; // [rsp+F8h] [rbp+20h] BYREF

  v53 = a2;
  v49 = 0LL;
  v57 = 0;
  LOBYTE(v56) = 0;
  VolumeCorruptionState = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v8 = FsContext[24];
    v48 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v10 = FsContext2[88];
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v48 = 0LL;
    FsContext2 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1277F6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v11 = 1210359;
LABEL_212:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v11);
    return 3221225485LL;
  }
  if ( !FsContext2 || !_bittest16((const signed __int16 *)FsContext2 + 52, 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v39 = *((unsigned __int16 *)FsContext2 + 52);
      }
      else
      {
        v39 = 0;
      }
      v40 = *(_QWORD *)(v8 + 248);
      v41 = *(_WORD *)(v40 + 6);
      if ( v41 > 0x40u || (v41 & 1) != 0 )
      {
        v41 = 0;
      }
      v54 = v40 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v41 >> 1,
        &fsctrl_c30721,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v41 >> 1,
        v40 + 32,
        v39);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12780Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1210381;
    goto LABEL_228;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options >= 0x20 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length < 0x18 )
    {
      v13 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x127824u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v14 = 1210405;
      goto LABEL_228;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v16 = *(_DWORD *)(&MasterIrp->Size + 1);
    if ( v16 < 0x20 || v16 > Options )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x127835u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v11 = 1210422;
      goto LABEL_212;
    }
    MdlAddress = (int)MasterIrp->MdlAddress;
    if ( MdlAddress )
    {
      if ( MdlAddress != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12784Au);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v11 = 1210443;
        goto LABEL_212;
      }
      v50 = *(_QWORD *)(v8 + 184);
      v18 = v8 + 7136;
    }
    else
    {
      v50 = *(_QWORD *)(v8 + 176);
      v18 = v8 + 7064;
      LOBYTE(v56) = (BYTE4(MasterIrp->MdlAddress) & 1) == 0;
    }
    switch ( *(_DWORD *)&MasterIrp->Type )
    {
      case 0:
        v46 = 0;
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v8 + 6800), 1u);
          v46 = 1;
          *(_DWORD *)&MasterIrp->Type = 64;
          v36 = Length;
          v37 = Length;
          if ( Length > 0x40 )
          {
            v37 = 64LL;
          }
          v19 = a2;
          a2->IoStatus.Information = v37;
          *(_QWORD *)(&MasterIrp->Size + 1) = 0LL;
          *(PMDL *)((char *)&MasterIrp->MdlAddress + 4) = *(PMDL *)(v18 + 56);
          *(&MasterIrp->Flags + 1) = *(_DWORD *)(v8 + 7048);
          if ( v36 >= *(_DWORD *)&MasterIrp->Type )
          {
            *(_OWORD *)&MasterIrp->AssociatedIrp.MasterIrp = *(_OWORD *)(v18 + 32);
            *(_OWORD *)&MasterIrp->ThreadListEntry.Blink = *(_OWORD *)(v18 + 48);
            MasterIrp->IoStatus.Information = *(_QWORD *)(v18 + 64);
          }
          else
          {
            VolumeCorruptionState = -2147483643;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127860u);
          }
          VolumeCorruptionState = -1073741202;
          v19 = a2;
        }
        if ( v46 )
        {
          ExReleaseResourceLite((PERESOURCE)(v8 + 6800));
        }
        NtfsReleaseVcb(a1, v8);
        goto LABEL_196;
      case 1:
        p_ThreadListEntry = &MasterIrp->ThreadListEntry;
        Length = v16 - 32;
        v51 = 0;
        if ( (dword_1400999B8 & 0x400000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12789Au);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225485LL;
          }
          v11 = 1210523;
          goto LABEL_212;
        }
        if ( (BYTE4(MasterIrp->MdlAddress) & 2) == 0
          && !NtfsIsCorruptionRecordWellFormed((__int64)&MasterIrp->ThreadListEntry, &Length, &v51) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1278A5u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225485LL;
          }
          v11 = 1210534;
          goto LABEL_212;
        }
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPutRecord(
                                    a1,
                                    v50,
                                    (UCHAR *)&MasterIrp->ThreadListEntry,
                                    Length,
                                    &v49,
                                    &v57);
          if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v56 )
          {
            v27 = dword_140099828;
            v52 = dword_140099828;
            if ( (BYTE4(MasterIrp->MdlAddress) & 2) == 0 )
            {
              Information_high = HIDWORD(MasterIrp->IoStatus.Information);
              Flink_high = HIDWORD(MasterIrp->ThreadListEntry.Flink);
              v30 = (unsigned int)(Information_high + 24);
              if ( Flink_high < Information_high + 28
                || (v31 = 1LL,
                    Flink_high < Information_high
                               + (unsigned int)*(unsigned __int16 *)((char *)&p_ThreadListEntry->Flink + v30 + 2)
                               + 24) )
              {
                v31 = 0LL;
              }
              if ( !v31 )
              {
                goto LABEL_161;
              }
              v32 = (char *)p_ThreadListEntry + (unsigned int)v30;
              while ( 1 )
              {
                v56 = v32;
                if ( !v32 )
                {
                  break;
                }
                if ( *(_WORD *)v32 == 1 && !*((_DWORD *)v32 + 1) )
                {
                  v27 = *((_DWORD *)v32 + 2);
                  v52 = v27;
                  break;
                }
                v33 = HIDWORD(MasterIrp->ThreadListEntry.Flink);
                v34 = (unsigned int)v32 + *((unsigned __int16 *)v32 + 1) - (_DWORD)p_ThreadListEntry;
                if ( v33 < (int)v34 + 4
                  || (v35 = 1LL,
                      v33 < (unsigned int)v32
                          + *((unsigned __int16 *)v32 + 1)
                          + *(unsigned __int16 *)((char *)&p_ThreadListEntry->Flink + v34 + 2)
                          - (_DWORD)p_ThreadListEntry) )
                {
                  v35 = 0LL;
                }
                v32 = (char *)p_ThreadListEntry + v34;
                if ( !v35 )
                {
LABEL_161:
                  v32 = 0LL;
                }
              }
            }
            VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v8, v27);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1278B1u);
          }
          VolumeCorruptionState = -1073741202;
        }
        NtfsReleaseVcb(a1, v8);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x1278E9u);
        }
        *(_QWORD *)(&MasterIrp->Size + 1) = 0LL;
        MasterIrp->AssociatedIrp.MasterIrp = 0LL;
        MasterIrp->ThreadListEntry.Flink = 0LL;
        LODWORD(MasterIrp->ThreadListEntry.Blink) = 0;
        *(PMDL *)((char *)&MasterIrp->MdlAddress + 4) = (PMDL)v49;
        *(&MasterIrp->Flags + 1) = v57;
        *(_DWORD *)&MasterIrp->Type = 44;
        v19 = a2;
        a2->IoStatus.Information = 44LL;
        goto LABEL_196;
      case 2:
        LODWORD(v56) = 0;
        NtfsAcquireSharedVcb(a1, v8, 1);
        v49 = MasterIrp->AssociatedIrp.MasterIrp;
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          v24 = Length;
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(
                                    a1,
                                    v50,
                                    (UCHAR *)MasterIrp,
                                    Length,
                                    (unsigned int *)&v56,
                                    (__int64)&v49);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127907u);
          }
          VolumeCorruptionState = -1073741202;
          v24 = Length;
        }
        NtfsReleaseVcb(a1, v8);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x12791Cu);
        }
        v25 = (_DWORD)v56 + 24;
        *(_DWORD *)&MasterIrp->Type = (_DWORD)v56 + 24;
        if ( v25 < v24 )
        {
          v24 = v25;
        }
        v19 = a2;
        a2->IoStatus.Information = v24;
        *(_QWORD *)(&MasterIrp->Size + 1) = 0LL;
        *(PMDL *)((char *)&MasterIrp->MdlAddress + 4) = (PMDL)v49;
        *(&MasterIrp->Flags + 1) = 0;
        goto LABEL_196;
      case 3:
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v50,
                                    *(&MasterIrp->Flags + 1),
                                    0x10000000,
                                    (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                                    &v57);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127936u);
          }
          VolumeCorruptionState = -1073741202;
        }
        NtfsReleaseVcb(a1, v8);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x12794Cu);
        }
        *(_OWORD *)&MasterIrp->Type = 0LL;
        *(_OWORD *)&MasterIrp->Flags = 0LL;
        MasterIrp->ThreadListEntry.Flink = 0LL;
        LODWORD(MasterIrp->ThreadListEntry.Blink) = 0;
        *(_DWORD *)&MasterIrp->Type = 44;
        v19 = a2;
        a2->IoStatus.Information = 44LL;
        *(&MasterIrp->Flags + 1) = v57;
        goto LABEL_196;
      case 0x80:
        v19 = a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_196:
        v13 = VolumeCorruptionState;
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, VolumeCorruptionState, 0x127A6Du);
        }
        NtfsExtendedCompleteRequestInternal(
          a1,
          v19,
          VolumeCorruptionState,
          v53 != 0LL,
          (VolumeCorruptionState & 0x80000000) == 0);
        return v13;
      case 0x100:
        v45 = 0;
        v44 = 0;
        if ( (*((_DWORD *)FsContext2 + 1) & 0x400) != 0 )
        {
          goto LABEL_48;
        }
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 6800), 1u);
          v45 = 1;
          if ( (*(_DWORD *)(v8 + 6904) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000080F, 0x127980u);
            }
            VolumeCorruptionState = -1073739761;
          }
          else
          {
            ExAcquireResourceExclusiveLite(&stru_1400996C0, 1u);
            v44 = 1;
            SetFlagInterlocked((unsigned int *)FsContext2 + 1, 0x400u);
            *(_DWORD *)(v8 + 6904) |= 2u;
            *(_QWORD *)(v8 + 6928) = IoGetCurrentProcess();
            if ( ++dword_140099750 == 1 )
            {
              NtfsSendGlobalCorruptionActionEvent();
            }
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127972u);
          }
          VolumeCorruptionState = -1073741202;
        }
        if ( v44 )
        {
          ExReleaseResourceLite(&stru_1400996C0);
        }
        v22 = v45 == 0;
        break;
      case 0x101:
        if ( v16 >= 0x24 )
        {
          if ( (*((_DWORD *)FsContext2 + 1) & 0x400) == 0 )
          {
            Flink = (unsigned int)MasterIrp->ThreadListEntry.Flink;
            if ( !Flink )
            {
              Flink = dword_140099828;
            }
            NtfsSetSpotVerifyTimer((unsigned int)(*(_DWORD *)&MasterIrp->Type - 257), v8, Flink, 0, 1);
            goto LABEL_48;
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_77;
          }
          v20 = 1210835;
          goto LABEL_76;
        }
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1210824;
          goto LABEL_76;
        }
LABEL_77:
        VolumeCorruptionState = -1073741811;
LABEL_48:
        v19 = a2;
        goto LABEL_196;
      case 0x102:
        v43 = 0;
        if ( v16 < 0x24 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 1210867;
LABEL_76:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
            goto LABEL_77;
          }
          goto LABEL_77;
        }
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 6800), 1u);
          v43 = 1;
          v21 = *(unsigned int *)(v8 + 6908);
          if ( (*((_DWORD *)FsContext2 + 1) & 0x400) != 0 )
          {
            if ( (v21 & 4) != 0 )
            {
              NtfsUntriggerProactiveScan(a1, v8, 0LL);
              VolumeCorruptionState = NtfsForceFullChkdsk(
                                        a1,
                                        2052,
                                        0x15C00127A1ELL,
                                        (int)MasterIrp->ThreadListEntry.Flink);
            }
          }
          else if ( (v21 & 8) != 0 )
          {
            NtfsCancelSpotVerifyTimer(v21, v8);
            VolumeCorruptionState = NtfsForceProactiveScan(
                                      a1,
                                      2048,
                                      0x15D00127A3CLL,
                                      (int)MasterIrp->ThreadListEntry.Flink);
            NtfsCorruptLogPurgeRecords(
              a1,
              *(_QWORD *)(v8 + 176),
              4u,
              (int)MasterIrp->ThreadListEntry.Flink,
              0xFFFFFFFFFFFFFFFFuLL,
              0LL);
          }
          if ( NtfsStatusDebugFlags
            && VolumeCorruptionState
            && VolumeCorruptionState != 294
            && VolumeCorruptionState - 298 > 1
            && VolumeCorruptionState < 0xFFFFFFED
            && VolumeCorruptionState != -1073741802
            && VolumeCorruptionState + 2147483643 > 1
            && VolumeCorruptionState != -1073741807
            && VolumeCorruptionState != 259
            && VolumeCorruptionState != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127A52u);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1279FEu);
          }
          VolumeCorruptionState = -1073741202;
        }
        v22 = v43 == 0;
        break;
      default:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x127A68u);
        }
        VolumeCorruptionState = -1073741808;
        goto LABEL_48;
    }
    if ( !v22 )
    {
      ExReleaseResourceLite((PERESOURCE)(v8 + 6800));
    }
    NtfsReleaseVcb(a1, v8);
    goto LABEL_48;
  }
  v13 = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x127818u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v13;
  }
  v14 = 1210393;
LABEL_228:
  NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
  return v13;
}
