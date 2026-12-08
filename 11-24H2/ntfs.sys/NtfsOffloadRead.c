/*
 * XREFs of NtfsOffloadRead
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsCacheCoherencyFlush
 *     NtfsClearSupportedFeatures
 *     NtfsCreateOffloadIoContext
 *     NtfsDecodeFileObjectForRead
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync3
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsQuerySupportedFeatures
 *     NtfsRaiseStatusInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetSupportedFeatures
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForAccess
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r11
  __int64 v4; // r8
  __int64 v5; // r11
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r13
  int v11; // r10d
  int v12; // r9d
  char v13; // r14
  BOOLEAN v14; // r10
  _IRP *MasterIrp; // r15
  unsigned __int64 v16; // r9
  __int64 *p_Flags; // r12
  _IRP *v18; // rcx
  BOOLEAN v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  signed int v26; // ebx
  unsigned int v27; // r8d
  int v28; // eax
  unsigned int v29; // r8d
  int v30; // eax
  void *v31; // rsi
  _ERESOURCE *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  PEPROCESS ProcessId; // rax
  unsigned __int64 v36; // r8
  __int64 v37; // rbx
  unsigned __int64 v38; // rdx
  __int64 v39; // r8
  unsigned __int64 v40; // rbx
  _MDL *v41; // r8
  _IRP::$CB5966CEEB5D133E75C134A1DD89E032 *p_AssociatedIrp; // r9
  unsigned __int64 v43; // r8
  _IRP *v44; // rdx
  _OWORD *v45; // r14
  int v46; // ebx
  __int64 v47; // rax
  unsigned __int64 v48; // r12
  char v49; // al
  char v50; // r10
  __int64 v51; // r8
  unsigned __int64 v52; // rdx
  unsigned __int64 *v53; // rcx
  unsigned __int64 v54; // rax
  int v55; // ebx
  int v56; // eax
  _MDL *v57; // rax
  __int64 v58; // rax
  ULONG *v59; // rcx
  __int64 v60; // r9
  _QWORD *v61; // r14
  int v62; // eax
  __int64 v63; // rax
  LARGE_INTEGER *v64; // [rsp+30h] [rbp-F8h]
  unsigned __int32 v65; // [rsp+60h] [rbp-C8h]
  unsigned int v66; // [rsp+60h] [rbp-C8h]
  char v67; // [rsp+64h] [rbp-C4h]
  int v68; // [rsp+68h] [rbp-C0h]
  _DWORD *Entry; // [rsp+70h] [rbp-B8h]
  LONGLONG v70; // [rsp+78h] [rbp-B0h]
  int v71[2]; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v72; // [rsp+90h] [rbp-98h]
  PVOID v73; // [rsp+98h] [rbp-90h] BYREF
  int v74; // [rsp+A0h] [rbp-88h]
  int v75[2]; // [rsp+A8h] [rbp-80h] BYREF
  _QWORD *v76; // [rsp+B0h] [rbp-78h]
  _IRP *v77; // [rsp+B8h] [rbp-70h]
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp-68h]
  _IRP *v79; // [rsp+C8h] [rbp-60h]
  LONGLONG v80; // [rsp+D0h] [rbp-58h]
  LONGLONG v81; // [rsp+D8h] [rbp-50h]
  ULONG *v82; // [rsp+E0h] [rbp-48h]
  __int64 v83; // [rsp+E8h] [rbp-40h]
  _IRP *Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v86; // [rsp+140h] [rbp+18h] BYREF
  BOOLEAN v87; // [rsp+148h] [rbp+20h]

  Irp = a2;
  v79 = a2;
  *(_QWORD *)v75 = 0LL;
  *(_QWORD *)v71 = 0LL;
  v68 = 0;
  Entry = 0LL;
  v77 = 0LL;
  v86 = 0;
  v67 = 1;
  v73 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  if ( NtfsDecodeFileObjectForRead(FileObject) )
  {
    v8 = *(_QWORD *)(v4 + 24);
    v83 = v8;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v4 + 32);
      v72 = v9;
      v10 = *(_QWORD *)(v8 + 192);
      v76 = *(_QWORD **)(v8 + 184);
      if ( v9 )
      {
        v11 = *(unsigned __int8 *)(v9 + 88);
      }
      else
      {
        v11 = 5;
      }
    }
    else
    {
      v10 = 0LL;
      v72 = 0LL;
      v76 = 0LL;
      v11 = 1;
    }
    v12 = *(_DWORD *)(v10 + 7760);
    if ( v12 != 3
      && SharedUserData.TickCountQuad - *(_QWORD *)(v10 + 7768) >= 0x218711A00uLL / (unsigned int)dword_1400996B0 )
    {
      LOBYTE(v12) = 3;
      _InterlockedExchange((volatile __int32 *)(v10 + 7760), 3);
    }
    if ( (v12 & 1) == 0 )
    {
      v6 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12801Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741637, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212448;
      goto LABEL_271;
    }
    v13 = 2;
    if ( v11 != 2 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128029u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212458;
      goto LABEL_271;
    }
    if ( (*(_DWORD *)(v8 + 512) & 0x1000000) != 0 )
    {
      v6 = -1073741816;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0x128033u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741816, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212468;
      goto LABEL_271;
    }
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      v6 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x128041u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741202, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212482;
      goto LABEL_271;
    }
    v14 = *(_BYTE *)(a1 + 12) & 1;
    v87 = v14;
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v6 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x128054u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212501;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(v5 + 8) < 0x210u )
    {
      v6 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12805Au);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212507;
      goto LABEL_271;
    }
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    v16 = *(unsigned int *)(v10 + 364);
    p_Flags = (__int64 *)&MasterIrp->Flags;
    v82 = &MasterIrp->Flags;
    if ( *(_QWORD *)&MasterIrp->Flags % v16 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128067u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212520;
      goto LABEL_271;
    }
    v18 = MasterIrp->AssociatedIrp.MasterIrp;
    if ( (unsigned __int64)v18 % v16 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12806Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212526;
      goto LABEL_271;
    }
    if ( *(_DWORD *)&MasterIrp->Type != 32 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128073u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212532;
      goto LABEL_271;
    }
    if ( (unsigned __int64)v18 + *(_QWORD *)&MasterIrp->Flags < *(_QWORD *)&MasterIrp->Flags )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12807Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212544;
      goto LABEL_271;
    }
    if ( !v18 )
    {
      memset(MasterIrp, 0, 0x210uLL);
      *(_DWORD *)&MasterIrp->Type = 528;
      *(_BYTE *)p_Flags = -1;
      BYTE1(MasterIrp->Flags) = -1;
      HIBYTE(MasterIrp->Flags) = 1;
      *((_WORD *)&MasterIrp->Flags + 3) = -2047;
      a2->IoStatus.Information = 528LL;
      NtfsExtendedCompleteRequestInternal(a1, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( *(_QWORD *)(v8 + 528) )
    {
      v6 = -1073700189;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000A2A3, 0x12809Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073700189, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212575;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(v8 + 256) != 128 )
    {
      v6 = -1073700189;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000A2A3, 0x1280A8u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073700189, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212585;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL) < 0x10u )
    {
      v6 = -1073700189;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000A2A3, 0x1280B2u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073700189, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1212595;
      goto LABEL_271;
    }
    v20 = v14;
    v21 = v8;
    v22 = a1;
    if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) )
    {
      LOBYTE(v24) = NtfsAcquirePagingShared(a1, v8, v14, 0LL);
      v86 = v24;
      if ( !(_BYTE)v24 || !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) )
      {
LABEL_82:
        if ( !(_BYTE)v24 )
        {
          NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1212637LL);
        }
        v25 = *(unsigned __int16 *)(v8 + 460);
        if ( (_BYTE)v25 )
        {
          v26 = -1073700189;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_88:
            v65 = v26;
LABEL_232:
            if ( v67 )
            {
              if ( v86 )
              {
                NtfsReleasePagingResourcePriv(v25, v8);
              }
              if ( Entry )
              {
                ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, Entry);
              }
              if ( v73 )
              {
                ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, v73);
              }
            }
            if ( Irp )
            {
              if ( v67 )
              {
                v63 = 0LL;
                if ( v26 >= 0 )
                {
                  v63 = 528LL;
                }
                Irp->IoStatus.Information = v63;
              }
              else
              {
                Irp = 0LL;
                v65 = 259;
              }
            }
            if ( NtfsStatusDebugFlags
              && v65
              && v65 != 294
              && v65 - 298 > 1
              && v65 < 0xFFFFFFED
              && v65 != -1073741608
              && v65 != -1073741802
              && v65 != -1073741807
              && v65 + 2147483643 > 1
              && v65 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v65, 0x128380u);
            }
            NtfsExtendedCompleteRequestInternal(a1, Irp, v65, Irp != 0LL, (v65 & 0x80000000) == 0);
            v6 = v65;
            if ( !NtfsStatusDebugFlags
              || !v65
              || v65 == 294
              || v65 - 298 <= 1
              || v65 >= 0xFFFFFFED
              || v65 == -1073741608
              || v65 == -1073741802
              || v65 == -1073741807
              || v65 + 2147483643 <= 1
              || v65 == 259 )
            {
              return v6;
            }
            v7 = 1213314;
            goto LABEL_271;
          }
          v27 = 1212648;
LABEL_87:
          NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
          goto LABEL_88;
        }
        if ( (v25 & 0x4000) != 0 )
        {
          v26 = -1073700189;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_88;
          }
          v27 = 1212654;
          goto LABEL_87;
        }
        if ( (v25 & 0x8000u) != 0LL )
        {
          v26 = -1073700189;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_88;
          }
          v27 = 1212660;
          goto LABEL_87;
        }
        v28 = *(_DWORD *)(v8 + 512);
        if ( (v28 & 0x10000) != 0 )
        {
          v26 = -1073741202;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_88;
          }
          v27 = 1212670;
          goto LABEL_87;
        }
        if ( (v28 & 0x4000000) != 0 )
        {
          v26 = -1073741431;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_88;
          }
          v27 = 1212676;
          goto LABEL_87;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) )
        {
          if ( !*(_DWORD *)(v8 + 544) )
          {
            v26 = NtfsCacheCoherencyFlush(
                    a1,
                    v23,
                    v8,
                    *p_Flags,
                    (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                    0,
                    *(_DWORD *)(v8 + 220) == 0);
            v65 = v26;
            if ( v26 < 0 )
            {
              goto LABEL_232;
            }
          }
        }
        if ( (*(_DWORD *)(v72 + 4) & 0x8000) != 0 )
        {
          v26 = -1073741528;
          if ( NtfsStatusDebugFlags )
          {
            v29 = 1212714;
LABEL_230:
            NtfsStatusTraceAndDebugInternal(0LL, v26, v29);
          }
        }
        else
        {
          v30 = *(_DWORD *)(v8 + 512);
          if ( (v30 & 0x1000000) != 0 )
          {
            v26 = -1073741816;
            if ( NtfsStatusDebugFlags )
            {
              v29 = 1212720;
              goto LABEL_230;
            }
          }
          else
          {
            v65 = (v30 & 0x10000) != 0 ? 0xC000026E : 0;
            v26 = v65;
            if ( NtfsStatusDebugFlags
              && v65
              && v65 != 294
              && v65 - 298 > 1
              && v65 != -1073741608
              && v65 != -1073741802
              && v65 != -1073741807
              && v65 + 2147483643 > 1
              && v65 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v65, 0x12813Au);
            }
            if ( (*(_DWORD *)(v8 + 512) & 0x40) != 0 )
            {
              v26 = -1073741533;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12813Eu);
              }
              v65 = -1073741533;
            }
            if ( v26 < 0 )
            {
              goto LABEL_232;
            }
            if ( (*(_DWORD *)(v8 + 200) & 0x20) != 0 )
            {
              v31 = (void *)a1;
            }
            else
            {
              NtfsAcquireResourceShared(v25, v8, 1u);
              v31 = (void *)a1;
              NtfsUpdateScbFromAttribute(a1, v8, 0LL);
              if ( *(_WORD *)v8 == 1794 )
              {
                v32 = (_ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
              }
              else
              {
                v32 = *(_ERESOURCE **)(v8 + 8);
              }
              ExReleaseResourceLite(v32);
            }
            v65 = FsRtlCheckOplock(
                    (POPLOCK)(v8 + 88),
                    Irp,
                    v31,
                    (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                    (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
            if ( v65 )
            {
              Irp = 0LL;
              a1 = 0LL;
              v26 = v65;
              if ( NtfsStatusDebugFlags
                && (((v65 - 294) & 0xFFFFFFFA) != 0 || v65 == 295)
                && v65 < 0xFFFFFFED
                && v65 != -1073741608
                && v65 != -1073741802
                && v65 != -1073741807
                && v65 + 2147483643 > 1
                && v65 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v65, 0x128163u);
              }
              goto LABEL_232;
            }
            if ( !*(_BYTE *)(v8 + 5) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL) & 0x4000005) == 1
                && *(_WORD *)v8 == 1797
                && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
              {
                if ( !*(_DWORD *)(v8 + 452) )
                {
                  v33 = *(_QWORD *)(v8 + 584);
                  if ( !v33 || !*(_BYTE *)(v33 + 16) )
                  {
                    v34 = *(_QWORD *)(v8 + 192);
                    if ( (*(_DWORD *)(v34 + 4) & 0x2000000) == 0
                      && (*(_DWORD *)(v8 + 512) & 0x4000000) == 0
                      && !*(_QWORD *)(v8 + 528)
                      && !*(_QWORD *)(v34 + 40) )
                    {
                      v13 = 1;
                    }
                  }
                }
              }
              else
              {
                v13 = 0;
              }
              *(_BYTE *)(v8 + 5) = v13;
            }
            if ( !*(_QWORD *)(v8 + 584)
              || (ProcessId = IoGetRequestorProcess(Irp),
                  FsRtlFastCheckLockForRead(
                    *(PFILE_LOCK *)(v8 + 584),
                    (PLARGE_INTEGER)&MasterIrp->Flags,
                    (PLARGE_INTEGER)&MasterIrp->AssociatedIrp,
                    0,
                    FileObject,
                    ProcessId)) )
            {
              v70 = *p_Flags / (unsigned __int64)*(unsigned int *)(v10 + 356);
              FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
              v36 = *(_QWORD *)(v8 + 40);
              v37 = *(_QWORD *)(v8 + 32);
              v80 = v37 >> *(_BYTE *)(v10 + 488);
              if ( v70 <= v80 )
              {
                if ( v70 < 0 )
                {
                  FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
                  v26 = -1073741811;
                  if ( NtfsStatusDebugFlags )
                  {
                    v29 = 1212843;
                    goto LABEL_230;
                  }
                  goto LABEL_231;
                }
                v38 = *p_Flags;
                if ( *p_Flags < (unsigned __int64)v37 )
                {
                  if ( v38 >= v36 )
                  {
                    FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
                    if ( NtfsQuerySupportedFeatures(v10, a1, v39, 1) )
                    {
                      v40 = v37 - *p_Flags;
                      v41 = (_MDL *)MasterIrp->AssociatedIrp.MasterIrp;
                      if ( v40 <= (unsigned __int64)v41 )
                      {
                        MasterIrp->MdlAddress = (PMDL)v40;
                        v41 = (_MDL *)v40;
                      }
                      else
                      {
                        MasterIrp->MdlAddress = v41;
                      }
                      MasterIrp->MdlAddress = (PMDL)(-*(_DWORD *)(v10 + 364) & ((unsigned __int64)v41
                                                                              + *(_DWORD *)(v10 + 364)
                                                                              - 1));
                      *(_DWORD *)&MasterIrp->Type = 528;
                      *(_DWORD *)(&MasterIrp->Size + 1) = 1;
                      memset(&MasterIrp->Flags, 0, 0x200uLL);
                      *(_BYTE *)p_Flags = -1;
                      BYTE1(MasterIrp->Flags) = -1;
                      HIBYTE(MasterIrp->Flags) = 1;
                      *((_WORD *)&MasterIrp->Flags + 3) = -2047;
                      v25 = (__int64)v79;
                      v79->IoStatus.Information = 528LL;
                      v26 = 0;
LABEL_173:
                      v65 = v26;
                      goto LABEL_232;
                    }
                    v26 = -1073700189;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_231;
                    }
                    v29 = 1212873;
                    goto LABEL_230;
                  }
                  p_AssociatedIrp = &MasterIrp->AssociatedIrp;
                  if ( (_IRP *)((char *)MasterIrp->AssociatedIrp.MasterIrp + v38) >= (_IRP *)v36 )
                  {
                    v43 = v36 - v38;
                    p_AssociatedIrp->MasterIrp = (_IRP *)v43;
                    v44 = (_IRP *)(-*(_DWORD *)(v10 + 364) & (v43 + *(_DWORD *)(v10 + 364) - 1));
                    p_AssociatedIrp->MasterIrp = v44;
                    v77 = v44;
                    v68 = 1;
                  }
                  FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
                  if ( (*(_DWORD *)(v8 + 200) & 8) == 0 && (*(_DWORD *)(v8 + 512) & 0x4000) == 0 )
                  {
                    NtfsPreloadAllocationInternal(a1, v8, 0, v70, v80, 0LL);
                    Entry = ExAllocateFromLookasideListEx(&NtfsFileOffloadLookasideList);
                    if ( Entry )
                    {
                      memset(Entry, 0, 0x1000uLL);
                      *Entry = 28;
                      Entry[1] = -2147483645;
                      Entry[3] = 32;
                      Entry[4] = 16;
                      Entry[8] = *(_DWORD *)(&MasterIrp->Size + 1);
                      Entry[9] = MasterIrp->MdlAddress;
                      v45 = Entry + 5;
                      Entry[5] = 48;
                      v46 = 0;
                      v74 = 0;
                      v47 = v70;
                      v81 = v70;
                      v48 = 0LL;
                      while ( 1 )
                      {
                        v49 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                v8 + 400,
                                v47,
                                (LONGLONG *)v75,
                                (LONGLONG *)v71,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                        v50 = v49;
                        if ( !v49 && !v46 )
                        {
                          v26 = -1073741566;
                          if ( !NtfsStatusDebugFlags )
                          {
                            goto LABEL_231;
                          }
                          v29 = 1213049;
                          goto LABEL_230;
                        }
                        if ( v49 )
                        {
                          if ( *(_QWORD *)v75 == -1LL )
                          {
                            v26 = -1073741566;
                            if ( !NtfsStatusDebugFlags )
                            {
                              goto LABEL_231;
                            }
                            v29 = 1213059;
                            goto LABEL_230;
                          }
                          v51 = 2LL * v46;
                          *(_QWORD *)&Entry[2 * v51 + 12] = *(_QWORD *)v75 << *(_BYTE *)(v10 + 488);
                          *(_QWORD *)&Entry[2 * v51 + 14] = *(_QWORD *)v71 << *(_BYTE *)(v10 + 488);
                          v48 += *(_QWORD *)v71 << *(_BYTE *)(v10 + 488);
                          if ( !v46 )
                          {
                            v52 = *(_QWORD *)&MasterIrp->Flags % (unsigned __int64)*(unsigned int *)(v10 + 356);
                            if ( v52 )
                            {
                              *((_QWORD *)Entry + 6) += v52;
                              v48 = *((_QWORD *)Entry + 7)
                                  - *(_QWORD *)&MasterIrp->Flags % (unsigned __int64)*(unsigned int *)(v10 + 356);
                              *((_QWORD *)Entry + 7) = v48;
                            }
                          }
                          v53 = (unsigned __int64 *)&MasterIrp->AssociatedIrp;
                          v54 = (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp;
                          if ( v48 >= v54 )
                          {
                            *(_QWORD *)&Entry[4 * v46 + 14] += v54 - v48;
                            v48 = *v53;
                          }
                          v74 = ++v46;
                        }
                        else
                        {
                          v53 = (unsigned __int64 *)&MasterIrp->AssociatedIrp;
                        }
                        if ( v46 >= 253 || !v50 && v46 > 0 || v48 >= *v53 )
                        {
                          break;
                        }
                        v47 = *(_QWORD *)v71 + v70;
                        v70 = v47;
                        v81 = v47;
                      }
                      v55 = 16 * v46;
                      Entry[6] = v55;
                      if ( v87 )
                      {
                        LODWORD(v64) = 536;
                        v56 = NtfsDeviceIoControl2(
                                a1,
                                *(_DEVICE_OBJECT **)(v10 + 224),
                                v10,
                                0x2D9404u,
                                (_IRP *)Entry,
                                v55 + 48,
                                v64,
                                3);
                        v66 = v56;
                        if ( v56 < 0 )
                        {
                          if ( v56 == -1073741637 || v56 == -1073740701 )
                          {
                            NtfsClearSupportedFeatures(v10);
                          }
                          else
                          {
                            NtfsSetSupportedFeatures(v10);
                          }
                        }
                        else
                        {
                          v57 = (_MDL *)*((_QWORD *)Entry + 1);
                          MasterIrp->MdlAddress = v57;
                          if ( (v68 & 1) != 0 && v57 < (_MDL *)v77 )
                          {
                            v68 &= ~1u;
                          }
                          *(_DWORD *)&MasterIrp->Type = 528;
                          *(_DWORD *)(&MasterIrp->Size + 1) = v68;
                          v58 = 4LL;
                          v59 = v82;
                          do
                          {
                            *(_OWORD *)v59 = *v45;
                            *((_OWORD *)v59 + 1) = v45[1];
                            *((_OWORD *)v59 + 2) = v45[2];
                            *((_OWORD *)v59 + 3) = v45[3];
                            *((_OWORD *)v59 + 4) = v45[4];
                            *((_OWORD *)v59 + 5) = v45[5];
                            *((_OWORD *)v59 + 6) = v45[6];
                            v59 += 32;
                            *((_OWORD *)v59 - 1) = v45[7];
                            v45 += 8;
                            --v58;
                          }
                          while ( v58 );
                          NtfsUpdateFileTimestampsForAccess(FileObject, (__int64)v76, v72);
                        }
                        v26 = v66;
                        if ( NtfsStatusDebugFlags
                          && v66 != 294
                          && v66
                          && v66 - 298 > 1
                          && v66 < 0xFFFFFFED
                          && v66 != -1073741608
                          && v66 != -1073741802
                          && v66 != -1073741807
                          && v66 + 2147483643 > 1
                          && v66 != 259 )
                        {
                          NtfsStatusTraceAndDebugInternal(0LL, v66, 0x128309u);
                        }
                        goto LABEL_173;
                      }
                      v26 = NtfsCreateOffloadIoContext((__int64)Irp, v76, v72, (__int64)Entry, &v86, &v73);
                      v65 = v26;
                      if ( v26 >= 0 )
                      {
                        v61 = v73;
                        *((_DWORD *)v73 + 12) = v68;
                        v61[7] = v77;
                        v79->Tail.Overlay.CurrentStackLocation->Control |= 1u;
                        v67 = 0;
                        v62 = NtfsDeviceIoControlAsync3(
                                a1,
                                *(_DEVICE_OBJECT **)(v10 + 224),
                                v10,
                                v60,
                                (IO_COMPLETION_ROUTINE *)NtfsAsyncOffloadReadCompletionRoutine,
                                v61,
                                (_IRP *)Entry,
                                Entry[6] + 48,
                                0x218u,
                                3,
                                0LL,
                                0LL);
                        v26 = v62;
                        v65 = v62;
                        if ( v62 < 0 )
                        {
                          *((_DWORD *)v61 + 2) = v62;
                          NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v61);
                        }
                      }
                      goto LABEL_232;
                    }
                    v26 = -1073741670;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_231;
                    }
                    v29 = 1212973;
                    goto LABEL_230;
                  }
                  v26 = -1073700189;
                  if ( NtfsStatusDebugFlags )
                  {
                    v29 = 1212950;
                    goto LABEL_230;
                  }
                  goto LABEL_231;
                }
              }
              FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
              v26 = -1073741807;
              goto LABEL_88;
            }
            v26 = -1073741740;
            if ( NtfsStatusDebugFlags )
            {
              v29 = 1212795;
              goto LABEL_230;
            }
          }
        }
LABEL_231:
        v65 = v26;
        goto LABEL_232;
      }
      NtfsReleasePagingResourcePriv(v24, v8);
      v20 = v87;
      v21 = v8;
      v22 = a1;
    }
    v86 = NtfsAcquirePagingResourceExclusive(v22, v21, v20);
    LOBYTE(v24) = v86;
    goto LABEL_82;
  }
  v6 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12800Fu);
  }
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v6;
  }
  v7 = 1212432;
LABEL_271:
  NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  return v6;
}
