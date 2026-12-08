/*
 * XREFs of NtfsSetBasicInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCommitCurrentTransaction
 *     NtfsEffectiveMode
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfTransWriteLogArray
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, _FILE_OBJECT *a2, PIRP a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rsi
  _IRP *MasterIrp; // rbx
  int Flink; // ecx
  KPROCESSOR_MODE v12; // al
  int v13; // ecx
  int v14; // ecx
  int v15; // edx
  int v16; // edx
  __int64 v17; // rdx
  int v18; // r12d
  int v19; // r8d
  _IRP *v20; // rax
  __int64 v21; // rcx
  PMDL MdlAddress; // rax
  __int64 v23; // rax
  _IRP *v24; // rcx
  __int64 v25; // rax
  signed int v26; // edx
  __int64 v27; // rcx
  PMDL v28; // rcx
  int v29; // r12d
  signed int v30; // edx
  ULONG Flags; // ecx
  unsigned int v32; // eax
  char v34; // [rsp+50h] [rbp-168h]
  char v35; // [rsp+51h] [rbp-167h]
  int v36; // [rsp+54h] [rbp-164h]
  char v37; // [rsp+58h] [rbp-160h]
  char v38; // [rsp+59h] [rbp-15Fh]
  int v39; // [rsp+5Ch] [rbp-15Ch]
  _WORD v40[2]; // [rsp+60h] [rbp-158h] BYREF
  unsigned int v41; // [rsp+64h] [rbp-154h]
  int v42; // [rsp+68h] [rbp-150h]
  unsigned int v43; // [rsp+6Ch] [rbp-14Ch]
  __int64 v44; // [rsp+70h] [rbp-148h]
  unsigned int v45[2]; // [rsp+78h] [rbp-140h] BYREF
  LONGLONG v46; // [rsp+80h] [rbp-138h]
  __int64 v47; // [rsp+88h] [rbp-130h]
  __int128 v48; // [rsp+90h] [rbp-128h]
  __int128 v49; // [rsp+A0h] [rbp-118h]
  __int128 v50; // [rsp+B0h] [rbp-108h]
  __int64 v51; // [rsp+C0h] [rbp-F8h]
  _QWORD v52[14]; // [rsp+D0h] [rbp-E8h] BYREF
  CLFS_WRITE_ENTRY v53[3]; // [rsp+140h] [rbp-78h] BYREF

  v43 = 0;
  v39 = 0;
  v41 = 0;
  v42 = 0;
  v36 = 0;
  v34 = 0;
  v35 = 0;
  v38 = 0;
  v37 = 0;
  v9 = *(_QWORD *)(a4 + 184);
  v47 = v9;
  v48 = *(_OWORD *)(v9 + 128);
  v49 = *(_OWORD *)(v9 + 144);
  v50 = *(_OWORD *)(v9 + 160);
  v51 = *(_QWORD *)(v9 + 176);
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || MasterIrp->AssociatedIrp.MasterIrp == (_IRP *)-1LL )
  {
    v34 = 1;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  if ( SHIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) < 0
    && MasterIrp->AssociatedIrp.MasterIrp != (_IRP *)-2LL
    && MasterIrp->AssociatedIrp.MasterIrp != (_IRP *)-1LL
    || *(int *)(&MasterIrp->Size + 1) < 0 && *(_QWORD *)&MasterIrp->Type != -2LL && *(_QWORD *)&MasterIrp->Type != -1LL
    || SHIDWORD(MasterIrp->MdlAddress) < 0 && MasterIrp->MdlAddress != (PMDL)-2LL && MasterIrp->MdlAddress != (PMDL)-1LL
    || *((int *)&MasterIrp->Flags + 1) < 0
    && *(_QWORD *)&MasterIrp->Flags != -2LL
    && *(_QWORD *)&MasterIrp->Flags != -1LL )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1C43u);
    }
    return 3221225485LL;
  }
  v44 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  NtfsUpdateScbFromFileObject(a2, a4, 1);
  Flink = (int)MasterIrp->ThreadListEntry.Flink;
  if ( !Flink )
  {
    goto LABEL_22;
  }
  if ( *(_DWORD *)(a4 + 256) == 128 )
  {
    if ( (Flink & 0x10) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1C67u);
      }
      goto LABEL_13;
    }
LABEL_15:
    v12 = NtfsEffectiveMode(a3);
    v13 = 5910823;
    if ( v12 )
    {
      v13 = 1716519;
    }
    v14 = (__int64)MasterIrp->ThreadListEntry.Flink & v13;
    v45[1] = v14;
    v15 = -5910952;
    if ( v12 )
    {
      v15 = -1716648;
    }
    v16 = v14 | *(_DWORD *)(v9 + 176) & v15;
    *(_DWORD *)(v9 + 176) = v16;
    if ( v9 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 96) + 32LL) + 184LL) )
    {
      v16 |= 6u;
      *(_DWORD *)(v9 + 176) = v16;
    }
    if ( (_DWORD)v51 != v16 )
    {
      v35 = 1;
      v36 = 4;
      v29 = *(_DWORD *)(a4 + 512) & 0x100;
      if ( (v29 != 0) != (BYTE1(LODWORD(MasterIrp->ThreadListEntry.Flink)) & 1) )
      {
        v46 = *(_QWORD *)(a1 + 392);
        v38 = 1;
        if ( v46 )
        {
          v45[0] = 112;
          memset(v52, 0, sizeof(v52));
          v53[0].Buffer = v52;
          v53[0].ByteLength = 112;
          v40[0] = 1;
          LOWORD(v52[0]) = 2;
          HIDWORD(v52[0]) = 8;
          LODWORD(v52[13]) = v29;
          TxfAddFileIdentityToLogRec(a1, (__int64)v53, v40, v45, (__int64)&v52[10], (_QWORD *)v9);
          HIDWORD(v52[12]) = *(_DWORD *)(a4 + 256);
          TxfAddUnicodeStringToLogRec((__int64)v53, v40, v45, &v52[12], (unsigned __int16 *)(a4 + 264));
          v52[1] = *(_QWORD *)(v9 + 312);
          v52[2] = *(_QWORD *)(v9 + 8);
          TxfTransWriteLogArray(v46, v53, v40[0], 0, a1, 1, 1, 0, 0LL);
        }
      }
      v17 = v44;
      if ( v34 )
      {
        v18 = 4;
      }
      else
      {
        *(_QWORD *)(v9 + 144) = v44;
        v18 = -2147483644;
        v36 = -2147483644;
        v34 = 1;
      }
      v19 = 0x8000;
      v39 = 0x8000;
      goto LABEL_23;
    }
LABEL_22:
    v17 = v44;
    v18 = 0;
    v19 = 0;
LABEL_23:
    v20 = MasterIrp->AssociatedIrp.MasterIrp;
    if ( v20 )
    {
      if ( v20 == (_IRP *)-2LL )
      {
        v42 = 32;
      }
      else
      {
        v41 = 32;
        v34 = 1;
        if ( v20 != (_IRP *)-1LL )
        {
          v24 = MasterIrp->AssociatedIrp.MasterIrp;
          v19 = v39;
          if ( *(_IRP **)(v9 + 144) != v24 )
          {
            v19 = 0x8000;
          }
          v39 = v19;
          *(_QWORD *)(v9 + 144) = v24;
          v35 = 1;
          v18 = v36 | 0x80000000;
          v36 |= 0x80000000;
        }
      }
    }
    v21 = *(_QWORD *)&MasterIrp->Type;
    if ( *(_QWORD *)&MasterIrp->Type < 0xFFFFFFFFFFFFFFFEuLL && *(_QWORD *)&MasterIrp->Type != 0LL )
    {
      if ( *(_QWORD *)(v9 + 128) != v21 )
      {
        v19 = 0x8000;
      }
      v39 = v19;
      *(_QWORD *)(v9 + 128) = v21;
      v35 = 1;
      v18 |= 0x40u;
      v36 = v18;
      if ( !v34 )
      {
        *(_QWORD *)(v9 + 144) = v17;
        v18 |= 0x80000000;
        v36 = v18;
        v34 = 1;
      }
    }
    MdlAddress = MasterIrp->MdlAddress;
    if ( MdlAddress )
    {
      if ( MdlAddress == (PMDL)-2LL )
      {
        v42 |= 0x40u;
      }
      else
      {
        v41 |= 0x40u;
        if ( MdlAddress != (PMDL)-1LL )
        {
          v28 = MasterIrp->MdlAddress;
          v19 = v39;
          if ( *(PMDL *)(v9 + 192) != v28 )
          {
            v19 = 0x8000;
          }
          v39 = v19;
          *(_QWORD *)(v9 + 152) = v28;
          *(_QWORD *)(v9 + 192) = v28;
          v35 = 1;
          v18 = v36 | 0x20;
          v36 |= 0x20u;
          if ( !v34 )
          {
            *(_QWORD *)(v9 + 144) = v17;
            v18 |= 0x80000000;
            v36 = v18;
            v34 = 1;
          }
        }
      }
    }
    v23 = *(_QWORD *)&MasterIrp->Flags;
    if ( v23 )
    {
      if ( v23 == -2 )
      {
        v42 |= 0x10u;
      }
      else
      {
        v41 |= 0x10u;
        if ( v23 != -1 )
        {
          v27 = *(_QWORD *)&MasterIrp->Flags;
          v19 = v39;
          if ( *(_QWORD *)(v9 + 136) != v27 )
          {
            v19 = 0x8000;
          }
          *(_QWORD *)(v9 + 136) = v27;
          v35 = 1;
          v18 = v36 | 0x10;
          v36 |= 0x10u;
          if ( !v34 )
          {
            *(_QWORD *)(v9 + 144) = v17;
            v18 |= 0x80000000;
            v36 = v18;
          }
        }
      }
    }
    if ( v35 )
    {
      if ( ((*(_DWORD *)(v9 + 176) ^ (unsigned int)v51) & 0x2000) != 0 )
      {
        v19 |= 0x4000u;
      }
      if ( v19 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, v19, 0, 0LL, 0LL, 0LL);
      }
      NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v9, 0LL);
      if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
      {
        NtfsWriteFileSizes(a1, a4, 0LL, 0, 1, 0);
        if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
        }
        v18 = v36;
      }
      v25 = *(_QWORD *)(a1 + 136);
      v44 = v25;
      if ( a1 != v25 && *(_BYTE *)(a1 + 28) == 3 )
      {
        v25 = a1;
        v44 = a1;
      }
      v26 = *(_DWORD *)(v25 + 20);
      if ( v26 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v26, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v30 = *(_DWORD *)(v44 + 20);
        if ( v30 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v30, 0LL, 0LL, 0LL);
        }
      }
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(v9 + 184) |= v18;
      if ( (v41 & *(_DWORD *)(a5 + 4)) != v41 )
      {
        _InterlockedOr((volatile signed __int32 *)(a5 + 4), v41);
      }
      if ( (*(_DWORD *)(a5 + 4) & v42) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v42);
      }
      if ( v38 )
      {
        Flags = a2->Flags;
        if ( ((__int64)MasterIrp->ThreadListEntry.Flink & 0x100) != 0 )
        {
          a2->Flags = Flags | 0x8000;
          v32 = *(_DWORD *)(a4 + 512) | 0x100;
        }
        else
        {
          a2->Flags = Flags & 0xFFFF7FFF;
          v32 = *(_DWORD *)(a4 + 512) & 0xFFFFFEFF;
        }
        *(_DWORD *)(a4 + 512) = v32;
      }
      v37 = 1;
      if ( (*(_DWORD *)(a5 + 4) & 8) == 0 )
      {
        NtfsUpdateFileDupInfo(a1, v9, (unsigned int *)a5);
      }
    }
    else
    {
      if ( (v41 & *(_DWORD *)(a5 + 4)) != v41 )
      {
        _InterlockedOr((volatile signed __int32 *)(a5 + 4), v41);
      }
      if ( (*(_DWORD *)(a5 + 4) & v42) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v42);
      }
    }
    goto LABEL_94;
  }
  if ( (*(_DWORD *)(v9 + 176) & 0x10000000) == 0 || (Flink & 0x100) == 0 )
  {
    goto LABEL_15;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1C6Fu);
    v43 = -1073741811;
    goto LABEL_94;
  }
LABEL_13:
  v43 = -1073741811;
LABEL_94:
  if ( v35 )
  {
    if ( !v37 )
    {
      *(_OWORD *)(v9 + 128) = v48;
      *(_OWORD *)(v9 + 144) = v49;
      *(_OWORD *)(v9 + 160) = v50;
      *(_QWORD *)(v9 + 176) = v51;
    }
  }
  return v43;
}
