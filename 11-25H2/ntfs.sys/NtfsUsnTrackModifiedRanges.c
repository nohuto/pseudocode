/*
 * XREFs of NtfsUsnTrackModifiedRanges
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsDeleteAttributeRecord
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsSetupUsnJournal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryGuard
 *     NtfsTelemetryUsnEnableRanges
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // rdi
  unsigned __int16 *FsContext2; // rcx
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // eax
  __m128i *v13; // rax
  unsigned __int64 v14; // r14
  __int64 v15; // r12
  __int16 v16; // r12
  unsigned __int64 *v17; // rax
  __int64 v18; // r15
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // eax
  unsigned __int64 v26; // r8
  __int64 v27; // rdx
  char v28; // r14
  char v29; // r15
  PVOID v30; // rcx
  __int64 v31; // rcx
  _IRP *v32; // rcx
  PVOID v33; // rcx
  int v34; // r9d
  __int64 v35; // rax
  unsigned __int16 v36; // cx
  SIZE_T Length; // [rsp+68h] [rbp-198h]
  size_t Size; // [rsp+70h] [rbp-190h]
  char v39; // [rsp+99h] [rbp-167h]
  char v40; // [rsp+9Ah] [rbp-166h]
  char v41; // [rsp+9Bh] [rbp-165h]
  char v42[11]; // [rsp+9Dh] [rbp-163h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-158h] BYREF
  unsigned int v44; // [rsp+B0h] [rbp-150h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-148h]
  __int64 v46; // [rsp+C0h] [rbp-140h]
  PVOID v47[2]; // [rsp+C8h] [rbp-138h] BYREF
  __m128i v48; // [rsp+D8h] [rbp-128h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-118h]
  _IRP *MasterIrp; // [rsp+F0h] [rbp-110h]
  __int128 v51; // [rsp+F8h] [rbp-108h] BYREF
  __int64 v52; // [rsp+108h] [rbp-F8h]
  unsigned __int64 v53; // [rsp+110h] [rbp-F0h]
  __int64 v54[12]; // [rsp+118h] [rbp-E8h] BYREF
  __m128i v55; // [rsp+178h] [rbp-88h] BYREF
  __int64 v56; // [rsp+188h] [rbp-78h]
  __int64 v57[2]; // [rsp+190h] [rbp-70h] BYREF
  __int128 v58; // [rsp+1A0h] [rbp-60h]
  __int64 v59; // [rsp+1B0h] [rbp-50h]
  __int64 v60[2]; // [rsp+1B8h] [rbp-48h] BYREF

  v47[1] = (PVOID)a1;
  MasterIrp = 0LL;
  v42[2] = 0;
  v42[3] = 0;
  v42[1] = 0;
  Bcb = 0LL;
  *(_OWORD *)v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v47[0] = 0LL;
  v41 = 0;
  memset(v54, 0, 0x58uLL);
  v44 = 0;
  v51 = 0LL;
  v52 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int16 *)FileObject->FsContext2;
    v8 = FsContext[24];
    v46 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v8 = 0LL;
    v46 = 0LL;
    FsContext2 = 0LL;
  }
  v45 = 0LL;
  if ( FsContext2 && _bittest16((const signed __int16 *)FsContext2 + 52, 9u)
    || !a2->RequestorMode && CurrentStackLocation->MinorFunction == 4 )
  {
    if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12295Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v10 = 1190239;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
      return 3221225485LL;
    }
    v11 = CurrentStackLocation->Parameters.Read.Length;
    if ( v11 )
    {
      if ( v11 < 8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122966u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v10 = 1190247;
        goto LABEL_23;
      }
      MasterIrp = a2->AssociatedIrp.MasterIrp;
    }
    v13 = (__m128i *)a2->AssociatedIrp.MasterIrp;
    if ( !v13 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122973u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1190259LL);
    }
    v48 = *v13;
    v49 = v13[1].m128i_i64[0];
    v55 = v48;
    v56 = v49;
    if ( (_mm_cvtsi128_si32(v48) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122984u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1190276LL);
    }
    v14 = 0x4000LL;
    if ( v48.m128i_i64[1] > 0x4000uLL )
    {
      if ( v48.m128i_i64[1] >= 0x100000000uLL )
      {
        v14 = 0x100000000LL;
        v48.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      do
      {
        v14 = (unsigned int)(4 * v14);
      }
      while ( v14 < v48.m128i_i64[1] );
      v14 = (unsigned int)v14;
    }
    v48.m128i_i64[1] = v14;
LABEL_34:
    v53 = v14;
    v15 = v49;
    if ( v49 < 0x100000 )
    {
      v15 = 0x100000LL;
    }
    v49 = v15;
    NtfsAcquireSharedVcb(a1, v8, 1);
    if ( (*(_DWORD *)(v8 + 8008) & 1) == 0 )
    {
      v40 = 0;
      v39 = 0;
      v42[0] = 0;
      v16 = 1;
      *(_WORD *)&v42[7] = 1;
LABEL_38:
      if ( (unsigned __int16)v16 <= 2u )
      {
        if ( v16 == 2 )
        {
          NtfsReleaseVcb(a1, v8);
          NtfsAcquireExclusiveVcb(a1, v8, 1);
        }
        *(_WORD *)&v42[7] = ++v16;
        v17 = (unsigned __int64 *)(v8 + 656);
        while ( 1 )
        {
          v18 = 0LL;
          v45 = 0LL;
          ExAcquirePushLockExclusiveEx(v17, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(v8 + 1992));
          v19 = *(_QWORD *)(v8 + 1976);
          if ( v19 != v8 + 1976 )
          {
            v45 = *(_QWORD *)(v19 - 24);
            _InterlockedAdd((volatile signed __int32 *)(v45 + 28), 1u);
            v39 = 1;
            v14 = v48.m128i_u64[1];
            v18 = v45;
            v16 = *(_WORD *)&v42[7];
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v8 + 1992));
          ExReleasePushLockEx(v8 + 656, 0LL);
          v20 = v18 == 0;
          if ( !v18 )
          {
            goto LABEL_57;
          }
          v21 = v18;
          v22 = a1;
          if ( *(_QWORD *)(v18 + 112) )
          {
            goto LABEL_48;
          }
          NtfsAcquireExclusiveFcb(a1, v18, 0LL, 1);
          if ( *(_QWORD *)(v18 + 112) )
          {
            break;
          }
LABEL_49:
          if ( (*(_DWORD *)(v18 + 4) & 0x20100) == 0 )
          {
            NtfsWriteUsnCloseRecordAndCheckpointTransaction(a1, v18);
          }
          if ( v39 )
          {
            ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 656), 0);
            _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
            ExReleasePushLockEx(v8 + 656, 0LL);
            v39 = 0;
            v14 = v48.m128i_u64[1];
            v18 = v45;
            v16 = *(_WORD *)&v42[7];
          }
          NtfsTeardownStructures(a1, v18, 0LL, 0, v42);
          if ( !v42[0] )
          {
            NtfsReleaseFcbEx(a1, v18, 0);
            if ( v40 )
            {
              NtfsReleasePagingResourcePriv(0LL, v18);
            }
          }
          v40 = 0;
          v20 = v18 == 0;
LABEL_57:
          v17 = (unsigned __int64 *)(v8 + 656);
          if ( v20 )
          {
            goto LABEL_38;
          }
        }
        NtfsReleaseFcbEx(a1, v18, 0);
        v21 = v18;
        v22 = a1;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v22, v21, 1u);
        v40 = 1;
        NtfsAcquireExclusiveFcb(a1, v18, 0LL, 1);
        goto LABEL_49;
      }
      v15 = v49;
    }
    v23 = *(_QWORD *)(v8 + 40);
    if ( !v23 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B8, 0x122A50u);
      }
      NtfsRaiseStatusInternal(a1, 0xC00002B8, 0LL, 0LL, 1190480LL);
    }
    v24 = *(_DWORD *)(v8 + 4);
    if ( (v24 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x122A55u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 1190485LL);
    }
    if ( (v24 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x122A5Au);
      }
      NtfsRaiseStatusInternal(a1, 0xC00000A2, 0LL, 0LL, 1190490LL);
    }
    if ( (v24 & 0x100000) != 0 || a2->RequestorMode && *(int *)(v8 + 24) < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B7, 0x122A65u);
      }
      NtfsRaiseStatusInternal(a1, 0xC00002B7, 0LL, 0LL, 1190501LL);
    }
    if ( (v24 & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B8, 0x122A6Au);
      }
      NtfsRaiseStatusInternal(a1, 0xC00002B8, 0LL, 0LL, 1190506LL);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v23, 0);
    v42[3] = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 8032), 1u);
    v42[2] = 1;
    *((_QWORD *)&v51 + 1) = *(_QWORD *)(v8 + 8016);
    v52 = *(_QWORD *)(v8 + 8024);
    v25 = *(_DWORD *)(v8 + 8008);
    *(_QWORD *)&v51 = v25;
    if ( (v25 & 1) == 0 && *(_QWORD *)(v8 + 1896) < 0x2000000uLL )
    {
      *(_OWORD *)v60 = 0LL;
      NtfsSetupUsnJournal((_LIST_ENTRY *)a1, v8, *(_DWORD **)(*(_QWORD *)(v8 + 40) + 184LL), 1, 0, v60);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8 + 2160)) )
    {
      ExConvertExclusiveToSharedLite((PERESOURCE)(v8 + 2160));
    }
    *(_OWORD *)v57 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    v26 = *(_QWORD *)(v8 + 8016);
    *(_QWORD *)&v58 = v26;
    v27 = *(_QWORD *)(v8 + 8024);
    v57[1] = v27;
    *((_QWORD *)&v58 + 1) = *(_QWORD *)(*(_QWORD *)(v8 + 40) + 32LL);
    if ( (*(_DWORD *)(v8 + 8008) & 1) != 0 )
    {
      HIDWORD(v57[0]) |= 1u;
    }
    if ( !v26 || v26 > v53 )
    {
      v41 = 1;
      *(_QWORD *)&v58 = v14;
    }
    if ( !v27 || v27 > v15 )
    {
      v41 = 1;
      v57[1] = v15;
    }
    if ( (v57[0] & 0x100000000LL) == 0 )
    {
      v41 = 1;
      HIDWORD(v57[0]) |= 1u;
    }
    memset(v54, 0, 0x58uLL);
    v28 = 1;
    v42[1] = 1;
    v29 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL) + 8LL),
            128LL,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (__int64)v54);
    v42[4] = v29;
    if ( v29 )
    {
      NtfsMapAttributeValue(
        (_LIST_ENTRY *)a1,
        *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL),
        v47,
        &v44,
        &Bcb,
        (LARGE_INTEGER)v54);
      if ( v44 < 0x28 )
      {
        goto LABEL_86;
      }
      *((_QWORD *)&v58 + 1) = *((_QWORD *)v47[0] + 3);
    }
    if ( !v41 )
    {
LABEL_107:
      v32 = MasterIrp;
      if ( MasterIrp )
      {
        a2->IoStatus.Information = 8LL;
        *(_QWORD *)&v32->Type = *((_QWORD *)&v58 + 1);
      }
      if ( NtfsTelemetryGuard(0x800u) )
      {
        NtfsTelemetryUsnEnableRanges(a1, v8, v55.m128i_i32, (int *)&v51, v48.m128i_i32);
      }
      v33 = Bcb;
      if ( Bcb )
      {
        if ( v54[2] )
        {
          CcUnpinData(Bcb);
        }
        else
        {
          v54[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
      }
      if ( v28 )
      {
        NtfsCleanupAttributeContext((__int64)v33, v54);
      }
      ExReleaseResourceLite((PERESOURCE)(v8 + 8032));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL), 0);
      NtfsReleaseVcb(a1, v8);
      NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
      return 0LL;
    }
LABEL_86:
    if ( !v29 )
    {
      goto LABEL_97;
    }
    if ( v44 >= 0x28 )
    {
      v30 = v47[0];
      if ( *(_WORD *)v47[0] == 18762 )
      {
        if ( *((_WORD *)v47[0] + 1) )
        {
LABEL_96:
          if ( v29 )
          {
            if ( v44 < 0x28 )
            {
              goto LABEL_106;
            }
            v30 = v47[0];
            if ( *(_WORD *)v47[0] != 18762 || *((_WORD *)v47[0] + 1) < 2u )
            {
              goto LABEL_106;
            }
            HIDWORD(v57[0]) |= *((_DWORD *)v47[0] + 1);
            LODWORD(Length) = 28;
            NtfsChangeAttributeValue(
              a1,
              *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL),
              4u,
              (char *)v57 + 4,
              Length,
              0,
              1,
              0,
              0,
              v54);
            if ( v54[2] )
            {
              v30 = Bcb;
              if ( !Bcb )
              {
                goto LABEL_106;
              }
              CcUnpinData(Bcb);
            }
            else
            {
              v54[2] = (__int64)Bcb;
            }
            Bcb = 0LL;
            goto LABEL_106;
          }
LABEL_97:
          LODWORD(v57[0]) = 149834;
          LODWORD(Size) = 40;
          NtfsCreateAttributeWithValue(
            a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL),
            128,
            (UNICODE_STRING *)&_Info,
            v57,
            Size,
            0,
            0LL,
            1,
            (char *)v54);
LABEL_106:
          NtfsCleanupAttributeContext((__int64)v30, v54);
          v28 = 0;
          v42[1] = 0;
          *(_QWORD *)(v8 + 8016) = v58;
          *(_QWORD *)(v8 + 8024) = v57[1];
          *(_DWORD *)(v8 + 8008) |= 1u;
          goto LABEL_107;
        }
      }
    }
    if ( v54[2] )
    {
      if ( !Bcb )
      {
LABEL_95:
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL), 5, (__int64)v54);
        NtfsCleanupAttributeContext(v31, v54);
        memset(v54, 0, 0x58uLL);
        v29 = 0;
        v42[4] = 0;
        goto LABEL_96;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v54[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_95;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( FsContext2 )
    {
      v34 = FsContext2[52];
    }
    else
    {
      v34 = 0;
    }
    v35 = *(_QWORD *)(v8 + 248);
    v36 = *(_WORD *)(v35 + 6);
    if ( v36 > 0x40u || (v36 & 1) != 0 )
    {
      v36 = 0;
    }
    v60[1] = v35 + 32;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v36 >> 1,
      &fsctrl_c10569,
      KeGetCurrentThread(),
      v8,
      *(unsigned __int16 *)(v8 + 7872) >> 1,
      *(_QWORD *)(v8 + 7880),
      v36 >> 1,
      v35 + 32,
      v34);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122954u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122955u);
  }
  return 3221225506LL;
}
