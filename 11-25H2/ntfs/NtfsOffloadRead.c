/*
 * XREFs of NtfsOffloadRead @ 0x14026CD34
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x14001D9C0 (NtfsAcquireResourceShared.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObjectForRead @ 0x140027790 (NtfsDecodeFileObjectForRead.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x14004B150 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsClearSupportedFeatures @ 0x14004B530 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x14004B5DC (NtfsSetSupportedFeatures.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateOffloadIoContext @ 0x1400D6DC4 (NtfsCreateOffloadIoContext.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x140170660 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9794 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDeviceIoControlAsync3 @ 0x14024E380 (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x14025202C (NtfsDeviceIoControl2.c)
 *     NtfsQuerySupportedFeatures @ 0x1402A4B88 (NtfsQuerySupportedFeatures.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v3; // r11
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
  __int64 v15; // r15
  unsigned __int64 v16; // r9
  __int64 *v17; // r12
  unsigned __int64 v18; // rcx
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
  struct _ERESOURCE *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  PEPROCESS ProcessId; // rax
  unsigned __int64 v36; // r8
  __int64 v37; // rbx
  unsigned __int64 v38; // rdx
  __int64 v39; // r9
  __int64 v40; // r8
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // r8
  unsigned __int64 *v43; // r9
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // rdx
  _OWORD *v46; // r14
  int v47; // ebx
  __int64 v48; // rax
  unsigned __int64 v49; // r12
  char v50; // al
  char v51; // r10
  __int64 v52; // r8
  unsigned __int64 v53; // rdx
  unsigned __int64 *v54; // rcx
  unsigned __int64 v55; // rax
  int v56; // ebx
  int v57; // eax
  unsigned __int64 v58; // rax
  __int64 v59; // rax
  _OWORD *v60; // rcx
  __int64 v61; // r9
  _QWORD *v62; // r14
  int v63; // eax
  __int64 v64; // rax
  LARGE_INTEGER *Src; // [rsp+30h] [rbp-F8h]
  PULONG v66; // [rsp+38h] [rbp-F0h]
  unsigned __int32 v67; // [rsp+60h] [rbp-C8h]
  unsigned int v68; // [rsp+60h] [rbp-C8h]
  char v69; // [rsp+64h] [rbp-C4h]
  int v70; // [rsp+68h] [rbp-C0h]
  _DWORD *Entry; // [rsp+70h] [rbp-B8h]
  LONGLONG v72; // [rsp+78h] [rbp-B0h]
  int v73[2]; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v74; // [rsp+90h] [rbp-98h]
  PVOID v75; // [rsp+98h] [rbp-90h] BYREF
  int v76; // [rsp+A0h] [rbp-88h]
  int v77[2]; // [rsp+A8h] [rbp-80h] BYREF
  _QWORD *v78; // [rsp+B0h] [rbp-78h]
  unsigned __int64 v79; // [rsp+B8h] [rbp-70h]
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp-68h]
  __int64 v81; // [rsp+C8h] [rbp-60h]
  LONGLONG v82; // [rsp+D0h] [rbp-58h]
  LONGLONG v83; // [rsp+D8h] [rbp-50h]
  _OWORD *v84; // [rsp+E0h] [rbp-48h]
  __int64 v85; // [rsp+E8h] [rbp-40h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v88; // [rsp+140h] [rbp+18h] BYREF
  BOOLEAN v89; // [rsp+148h] [rbp+20h]

  Irp = a2;
  v81 = (__int64)a2;
  *(_QWORD *)v77 = 0LL;
  *(_QWORD *)v73 = 0LL;
  v70 = 0;
  Entry = 0LL;
  v79 = 0LL;
  v88 = 0;
  v69 = 1;
  v75 = 0LL;
  v3 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v3 + 48);
  if ( NtfsDecodeFileObjectForRead((__int64)FileObject) )
  {
    v8 = *(_QWORD *)(v4 + 24);
    v85 = v8;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v4 + 32);
      v74 = v9;
      v10 = *(_QWORD *)(v8 + 192);
      v78 = *(_QWORD **)(v8 + 184);
      if ( v9 )
        v11 = *(unsigned __int8 *)(v9 + 88);
      else
        v11 = 5;
    }
    else
    {
      v10 = 0LL;
      v74 = 0LL;
      v78 = 0LL;
      v11 = 1;
    }
    v12 = *(_DWORD *)(v10 + 7760);
    if ( v12 != 3
      && MEMORY[0xFFFFF78000000320] - *(_QWORD *)(v10 + 7768) >= 0x218711A00uLL / (unsigned int)dword_140099670 )
    {
      LOBYTE(v12) = 3;
      _InterlockedExchange((volatile __int32 *)(v10 + 7760), 3);
    }
    if ( (v12 & 1) == 0 )
    {
      v6 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12801Fu);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741637, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212448;
      goto LABEL_271;
    }
    v13 = 2;
    if ( v11 != 2 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128029u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212458;
      goto LABEL_271;
    }
    if ( (*(_DWORD *)(v8 + 512) & 0x1000000) != 0 )
    {
      v6 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x128033u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741816, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212468;
      goto LABEL_271;
    }
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      v6 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x128041u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741202, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212482;
      goto LABEL_271;
    }
    v14 = *(_BYTE *)(a1 + 12) & 1;
    v89 = v14;
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v6 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x128054u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212501;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(v5 + 8) < 0x210u )
    {
      v6 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12805Au);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212507;
      goto LABEL_271;
    }
    v15 = *((_QWORD *)Irp + 3);
    v16 = *(unsigned int *)(v10 + 364);
    v17 = (__int64 *)(v15 + 16);
    v84 = (_OWORD *)(v15 + 16);
    if ( *(_QWORD *)(v15 + 16) % v16 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128067u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212520;
      goto LABEL_271;
    }
    v18 = *(_QWORD *)(v15 + 24);
    if ( v18 % v16 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12806Du);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212526;
      goto LABEL_271;
    }
    if ( *(_DWORD *)v15 != 32 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128073u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212532;
      goto LABEL_271;
    }
    if ( v18 + *(_QWORD *)(v15 + 16) < *(_QWORD *)(v15 + 16) )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12807Fu);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212544;
      goto LABEL_271;
    }
    if ( !v18 )
    {
      memset((void *)v15, 0, 0x210uLL);
      *(_DWORD *)v15 = 528;
      *(_BYTE *)v17 = -1;
      *(_BYTE *)(v15 + 17) = -1;
      *(_BYTE *)(v15 + 19) = 1;
      *(_WORD *)(v15 + 22) = -2047;
      *((_QWORD *)a2 + 7) = 528LL;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( *(_QWORD *)(v8 + 528) )
    {
      v6 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000A2A3, 0x12809Eu);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073700189, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212575;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(v8 + 256) != 128 )
    {
      v6 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000A2A3, 0x1280A8u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073700189, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212585;
      goto LABEL_271;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL) < 0x10u )
    {
      v6 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000A2A3, 0x1280B2u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073700189, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1212595;
      goto LABEL_271;
    }
    v20 = v14;
    v21 = v8;
    v22 = a1;
    if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) )
    {
      LOBYTE(v24) = NtfsAcquirePagingShared(a1, v8, v14, 0LL);
      v88 = v24;
      if ( !(_BYTE)v24 || !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) )
      {
LABEL_82:
        if ( !(_BYTE)v24 )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1212637LL);
        v25 = *(unsigned __int16 *)(v8 + 460);
        if ( (_BYTE)v25 )
        {
          v26 = -1073700189;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_88:
            v67 = v26;
LABEL_232:
            if ( v69 )
            {
              if ( v88 )
                NtfsReleasePagingResourcePriv(v25, v8);
              if ( Entry )
                ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, Entry);
              if ( v75 )
                ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, v75);
            }
            if ( Irp )
            {
              if ( v69 )
              {
                v64 = 0LL;
                if ( v26 >= 0 )
                  v64 = 528LL;
                *((_QWORD *)Irp + 7) = v64;
              }
              else
              {
                Irp = 0LL;
                v67 = 259;
              }
            }
            if ( NtfsStatusDebugFlags
              && v67
              && v67 != 294
              && v67 - 298 > 1
              && v67 < 0xFFFFFFED
              && v67 != -1073741608
              && v67 != -1073741802
              && v67 != -1073741807
              && v67 + 2147483643 > 1
              && v67 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v67, 0x128380u);
            }
            NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, v67, Irp != 0LL, (v67 & 0x80000000) == 0);
            v6 = v67;
            if ( !NtfsStatusDebugFlags
              || !v67
              || v67 == 294
              || v67 - 298 <= 1
              || v67 >= 0xFFFFFFED
              || v67 == -1073741608
              || v67 == -1073741802
              || v67 == -1073741807
              || v67 + 2147483643 <= 1
              || v67 == 259 )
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
            goto LABEL_88;
          v27 = 1212654;
          goto LABEL_87;
        }
        if ( (v25 & 0x8000u) != 0LL )
        {
          v26 = -1073700189;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_88;
          v27 = 1212660;
          goto LABEL_87;
        }
        v28 = *(_DWORD *)(v8 + 512);
        if ( (v28 & 0x10000) != 0 )
        {
          v26 = -1073741202;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_88;
          v27 = 1212670;
          goto LABEL_87;
        }
        if ( (v28 & 0x4000000) != 0 )
        {
          v26 = -1073741431;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_88;
          v27 = 1212676;
          goto LABEL_87;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) )
        {
          if ( !*(_DWORD *)(v8 + 544) )
          {
            v26 = NtfsCacheCoherencyFlush(a1, v23, v8, *v17, *(_QWORD *)(v15 + 24), 0, *(_DWORD *)(v8 + 220) == 0);
            v67 = v26;
            if ( v26 < 0 )
              goto LABEL_232;
          }
        }
        if ( (*(_DWORD *)(v74 + 4) & 0x8000) != 0 )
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
            v67 = (v30 & 0x10000) != 0 ? 0xC000026E : 0;
            v26 = v67;
            if ( NtfsStatusDebugFlags
              && v67
              && v67 != 294
              && v67 - 298 > 1
              && v67 != -1073741608
              && v67 != -1073741802
              && v67 != -1073741807
              && v67 + 2147483643 > 1
              && v67 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v67, 0x12813Au);
            }
            if ( (*(_DWORD *)(v8 + 512) & 0x40) != 0 )
            {
              v26 = -1073741533;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12813Eu);
              v67 = -1073741533;
            }
            if ( v26 < 0 )
              goto LABEL_232;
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
                v32 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
              else
                v32 = *(struct _ERESOURCE **)(v8 + 8);
              ExReleaseResourceLite(v32);
            }
            v67 = FsRtlCheckOplock(
                    (POPLOCK)(v8 + 88),
                    Irp,
                    v31,
                    NtfsOplockComplete,
                    (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
            if ( v67 )
            {
              Irp = 0LL;
              a1 = 0LL;
              v26 = v67;
              if ( NtfsStatusDebugFlags
                && (((v67 - 294) & 0xFFFFFFFA) != 0 || v67 == 295)
                && v67 < 0xFFFFFFED
                && v67 != -1073741608
                && v67 != -1073741802
                && v67 != -1073741807
                && v67 + 2147483643 > 1
                && v67 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v67, 0x128163u);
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
                    (PLARGE_INTEGER)(v15 + 16),
                    (PLARGE_INTEGER)(v15 + 24),
                    0,
                    FileObject,
                    ProcessId)) )
            {
              v72 = *v17 / (unsigned __int64)*(unsigned int *)(v10 + 356);
              FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
              v36 = *(_QWORD *)(v8 + 40);
              v37 = *(_QWORD *)(v8 + 32);
              v82 = v37 >> *(_BYTE *)(v10 + 488);
              if ( v72 <= v82 )
              {
                if ( v72 < 0 )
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
                v38 = *v17;
                if ( *v17 < (unsigned __int64)v37 )
                {
                  if ( v38 >= v36 )
                  {
                    FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
                    LOBYTE(v39) = 1;
                    if ( (unsigned __int8)NtfsQuerySupportedFeatures(v10, a1, v40, v39) )
                    {
                      v41 = v37 - *v17;
                      v42 = *(_QWORD *)(v15 + 24);
                      if ( v41 <= v42 )
                      {
                        *(_QWORD *)(v15 + 8) = v41;
                        v42 = v41;
                      }
                      else
                      {
                        *(_QWORD *)(v15 + 8) = v42;
                      }
                      *(_QWORD *)(v15 + 8) = -*(_DWORD *)(v10 + 364) & (v42 + *(_DWORD *)(v10 + 364) - 1);
                      *(_DWORD *)v15 = 528;
                      *(_DWORD *)(v15 + 4) = 1;
                      memset((void *)(v15 + 16), 0, 0x200uLL);
                      *(_BYTE *)v17 = -1;
                      *(_BYTE *)(v15 + 17) = -1;
                      *(_BYTE *)(v15 + 19) = 1;
                      *(_WORD *)(v15 + 22) = -2047;
                      v25 = v81;
                      *(_QWORD *)(v81 + 56) = 528LL;
                      v26 = 0;
LABEL_173:
                      v67 = v26;
                      goto LABEL_232;
                    }
                    v26 = -1073700189;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_231;
                    v29 = 1212873;
                    goto LABEL_230;
                  }
                  v43 = (unsigned __int64 *)(v15 + 24);
                  if ( v38 + *(_QWORD *)(v15 + 24) >= v36 )
                  {
                    v44 = v36 - v38;
                    *v43 = v44;
                    v45 = -*(_DWORD *)(v10 + 364) & (v44 + *(_DWORD *)(v10 + 364) - 1);
                    *v43 = v45;
                    v79 = v45;
                    v70 = 1;
                  }
                  FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
                  if ( (*(_DWORD *)(v8 + 200) & 8) == 0 && (*(_DWORD *)(v8 + 512) & 0x4000) == 0 )
                  {
                    NtfsPreloadAllocationInternal(a1, v8, 0, v72, v82, 0LL);
                    Entry = ExAllocateFromLookasideListEx(&NtfsFileOffloadLookasideList);
                    if ( Entry )
                    {
                      memset(Entry, 0, 0x1000uLL);
                      *Entry = 28;
                      Entry[1] = -2147483645;
                      Entry[3] = 32;
                      Entry[4] = 16;
                      Entry[8] = *(_DWORD *)(v15 + 4);
                      Entry[9] = *(_DWORD *)(v15 + 8);
                      v46 = Entry + 5;
                      Entry[5] = 48;
                      v47 = 0;
                      v76 = 0;
                      v48 = v72;
                      v83 = v72;
                      v49 = 0LL;
                      while ( 1 )
                      {
                        v50 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                v8 + 400,
                                v48,
                                (LONGLONG *)v77,
                                (LONGLONG *)v73,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                        v51 = v50;
                        if ( !v50 && !v47 )
                        {
                          v26 = -1073741566;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_231;
                          v29 = 1213049;
                          goto LABEL_230;
                        }
                        if ( v50 )
                        {
                          if ( *(_QWORD *)v77 == -1LL )
                          {
                            v26 = -1073741566;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_231;
                            v29 = 1213059;
                            goto LABEL_230;
                          }
                          v52 = 2LL * v47;
                          *(_QWORD *)&Entry[2 * v52 + 12] = *(_QWORD *)v77 << *(_BYTE *)(v10 + 488);
                          *(_QWORD *)&Entry[2 * v52 + 14] = *(_QWORD *)v73 << *(_BYTE *)(v10 + 488);
                          v49 += *(_QWORD *)v73 << *(_BYTE *)(v10 + 488);
                          if ( !v47 )
                          {
                            v53 = *(_QWORD *)(v15 + 16) % (unsigned __int64)*(unsigned int *)(v10 + 356);
                            if ( v53 )
                            {
                              *((_QWORD *)Entry + 6) += v53;
                              v49 = *((_QWORD *)Entry + 7)
                                  - *(_QWORD *)(v15 + 16) % (unsigned __int64)*(unsigned int *)(v10 + 356);
                              *((_QWORD *)Entry + 7) = v49;
                            }
                          }
                          v54 = (unsigned __int64 *)(v15 + 24);
                          v55 = *(_QWORD *)(v15 + 24);
                          if ( v49 >= v55 )
                          {
                            *(_QWORD *)&Entry[4 * v47 + 14] += v55 - v49;
                            v49 = *v54;
                          }
                          v76 = ++v47;
                        }
                        else
                        {
                          v54 = (unsigned __int64 *)(v15 + 24);
                        }
                        if ( v47 >= 253 || !v51 && v47 > 0 || v49 >= *v54 )
                          break;
                        v48 = *(_QWORD *)v73 + v72;
                        v72 = v48;
                        v83 = v48;
                      }
                      v56 = 16 * v47;
                      Entry[6] = v56;
                      if ( v89 )
                      {
                        LODWORD(Src) = 536;
                        v57 = NtfsDeviceIoControl2(
                                a1,
                                *(_DEVICE_OBJECT **)(v10 + 224),
                                v10,
                                0x2D9404u,
                                (__int64)Entry,
                                v56 + 48,
                                Src,
                                3);
                        v68 = v57;
                        if ( v57 < 0 )
                        {
                          if ( v57 == -1073741637 || v57 == -1073740701 )
                            NtfsClearSupportedFeatures(v10);
                          else
                            NtfsSetSupportedFeatures(v10);
                        }
                        else
                        {
                          v58 = *((_QWORD *)Entry + 1);
                          *(_QWORD *)(v15 + 8) = v58;
                          if ( (v70 & 1) != 0 && v58 < v79 )
                            v70 &= ~1u;
                          *(_DWORD *)v15 = 528;
                          *(_DWORD *)(v15 + 4) = v70;
                          v59 = 4LL;
                          v60 = v84;
                          do
                          {
                            *v60 = *v46;
                            v60[1] = v46[1];
                            v60[2] = v46[2];
                            v60[3] = v46[3];
                            v60[4] = v46[4];
                            v60[5] = v46[5];
                            v60[6] = v46[6];
                            v60 += 8;
                            *(v60 - 1) = v46[7];
                            v46 += 8;
                            --v59;
                          }
                          while ( v59 );
                          NtfsUpdateFileTimestampsForAccess((__int64)FileObject, (__int64)v78, v74);
                        }
                        v26 = v68;
                        if ( NtfsStatusDebugFlags
                          && v68 != 294
                          && v68
                          && v68 - 298 > 1
                          && v68 < 0xFFFFFFED
                          && v68 != -1073741608
                          && v68 != -1073741802
                          && v68 != -1073741807
                          && v68 + 2147483643 > 1
                          && v68 != 259 )
                        {
                          NtfsStatusTraceAndDebugInternal(0LL, v68, 0x128309u);
                        }
                        goto LABEL_173;
                      }
                      v26 = NtfsCreateOffloadIoContext((__int64)Irp, v78, v74, (__int64)Entry, &v88, &v75);
                      v67 = v26;
                      if ( v26 >= 0 )
                      {
                        v62 = v75;
                        *((_DWORD *)v75 + 12) = v70;
                        v62[7] = v79;
                        *(_BYTE *)(*(_QWORD *)(v81 + 184) + 3LL) |= 1u;
                        v69 = 0;
                        LODWORD(v66) = Entry[6] + 48;
                        v63 = NtfsDeviceIoControlAsync3(
                                a1,
                                *(_DEVICE_OBJECT **)(v10 + 224),
                                v10,
                                v61,
                                (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                                (__int64)v62,
                                Entry,
                                (SIZE_T)v66,
                                0x218u,
                                3,
                                0LL,
                                0LL);
                        v26 = v63;
                        v67 = v63;
                        if ( v63 < 0 )
                        {
                          *((_DWORD *)v62 + 2) = v63;
                          NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v62);
                        }
                      }
                      goto LABEL_232;
                    }
                    v26 = -1073741670;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_231;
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
        v67 = v26;
        goto LABEL_232;
      }
      NtfsReleasePagingResourcePriv(v24, v8);
      v20 = v89;
      v21 = v8;
      v22 = a1;
    }
    v88 = NtfsAcquirePagingResourceExclusive(v22, v21, v20);
    LOBYTE(v24) = v88;
    goto LABEL_82;
  }
  v6 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12800Fu);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
    return v6;
  v7 = 1212432;
LABEL_271:
  NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  return v6;
}
