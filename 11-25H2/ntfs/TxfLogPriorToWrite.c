/*
 * XREFs of TxfLogPriorToWrite @ 0x140036D50
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x140246838 (NtfsCompleteMdl.c)
 *     TxfSetAttrSize @ 0x140290388 (TxfSetAttrSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x140026270 (NtfsMapUserBufferNoRaise.c)
 *     NtfsReservedMapBuffer @ 0x1400262DC (NtfsReservedMapBuffer.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x14003CE8C (NtfsReservedUnmapBuffer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x14003CEF0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1401035D4 (TxfCheckQuotaForTopsAllocation.c)
 *     TxfAllocateTopsRange @ 0x14010F970 (TxfAllocateTopsRange.c)
 *     TxfFreeTopsRange @ 0x14010FF64 (TxfFreeTopsRange.c)
 *     TxfLogOldStreamData @ 0x140110938 (TxfLogOldStreamData.c)
 *     TxfRemoveTopsRange @ 0x1401112C8 (TxfRemoveTopsRange.c)
 *     TxfDoWriteFileLogging @ 0x14028B554 (TxfDoWriteFileLogging.c)
 */

__int64 __fastcall TxfLogPriorToWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8)
{
  PVOID v11; // r15
  __int64 v12; // r12
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // edx
  BOOL v16; // edx
  __int64 v17; // rbx
  unsigned int v19; // esi
  __int64 v20; // r10
  unsigned __int64 v21; // r12
  __int64 v22; // r9
  __int64 v23; // r8
  int v24; // ecx
  __int64 v25; // rdx
  signed __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rbx
  unsigned __int64 v29; // r12
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  char v32; // r9
  int v33; // eax
  unsigned int *v34; // r14
  __int64 v35; // rbx
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rbx
  bool v38; // r14
  unsigned int v39; // r8d
  unsigned int v40; // r10d
  __int64 v41; // r14
  int v42; // r8d
  int TopsRange; // r8d
  unsigned __int64 v44; // r9
  __int64 v45; // r14
  unsigned __int64 v46; // r10
  bool v47; // r11
  __int64 v48; // r8
  _QWORD *v49; // r10
  BOOL v50; // edx
  __int64 v51; // rcx
  ULONG v52; // eax
  BOOLEAN v53; // al
  __int64 v54; // rbx
  _QWORD *v55; // rax
  __int64 v56; // rdx
  _QWORD *v57; // rcx
  _QWORD *v58; // rdx
  bool v59; // [rsp+80h] [rbp-298h]
  char v60; // [rsp+81h] [rbp-297h]
  char v61; // [rsp+82h] [rbp-296h]
  int v62; // [rsp+84h] [rbp-294h]
  ULONG Length; // [rsp+88h] [rbp-290h]
  int v64; // [rsp+8Ch] [rbp-28Ch]
  __int16 v65[2]; // [rsp+90h] [rbp-288h] BYREF
  unsigned int v66; // [rsp+94h] [rbp-284h] BYREF
  unsigned int v67; // [rsp+98h] [rbp-280h]
  int v68; // [rsp+9Ch] [rbp-27Ch]
  int v69[2]; // [rsp+A0h] [rbp-278h] BYREF
  LARGE_INTEGER v70; // [rsp+A8h] [rbp-270h] BYREF
  int v71; // [rsp+B0h] [rbp-268h]
  unsigned int v72; // [rsp+B4h] [rbp-264h]
  __int64 v73; // [rsp+B8h] [rbp-260h]
  int v74[2]; // [rsp+C0h] [rbp-258h]
  unsigned __int64 v75; // [rsp+C8h] [rbp-250h]
  __int64 v76; // [rsp+D0h] [rbp-248h]
  __int64 v77; // [rsp+D8h] [rbp-240h]
  ULONG DeleteCount; // [rsp+E0h] [rbp-238h] BYREF
  int v79; // [rsp+E4h] [rbp-234h]
  __int64 v80; // [rsp+E8h] [rbp-230h]
  __int64 v81; // [rsp+F0h] [rbp-228h]
  __int64 v82; // [rsp+F8h] [rbp-220h]
  PVOID RestartKey; // [rsp+100h] [rbp-218h] BYREF
  unsigned __int64 v84; // [rsp+108h] [rbp-210h]
  __int64 v85; // [rsp+110h] [rbp-208h]
  unsigned __int64 v86; // [rsp+118h] [rbp-200h]
  int v87[2]; // [rsp+120h] [rbp-1F8h]
  _QWORD *v88; // [rsp+128h] [rbp-1F0h]
  __int64 v89; // [rsp+130h] [rbp-1E8h]
  __int64 v90; // [rsp+140h] [rbp-1D8h]
  _BYTE *v91; // [rsp+148h] [rbp-1D0h]
  unsigned __int64 v92; // [rsp+150h] [rbp-1C8h]
  _BYTE v93[64]; // [rsp+160h] [rbp-1B8h] BYREF
  _QWORD MatchData[38]; // [rsp+1A0h] [rbp-178h] BYREF

  *(_QWORD *)v87 = a2;
  *(_QWORD *)v74 = a1;
  v76 = a3;
  v11 = 0LL;
  v70.QuadPart = 0LL;
  v64 = 0;
  v71 = 0;
  Length = 0;
  v67 = 0;
  memset(MatchData, 0, 0x124uLL);
  DeleteCount = 0;
  RestartKey = 0LL;
  v88 = MatchData;
  v12 = *(_QWORD *)(a2 + 24);
  v82 = v12;
  v73 = *(_QWORD *)(v12 + 184);
  v13 = *(_QWORD *)(v73 + 320);
  v81 = v13;
  v85 = v13;
  v89 = v13 + 280;
  v65[0] = 0;
  *(_QWORD *)v69 = 0LL;
  v68 = 0;
  v90 = v12;
  memset(v93, 0, sizeof(v93));
  v91 = v93;
  v61 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL);
  v15 = *(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL);
  v16 = (v15 & 0x9000000) != 0 && (v15 & 0x80000) == 0;
  v62 = v16;
  v72 = 0;
  if ( !v16 )
    *(_DWORD *)(v14 + 4) |= 0x2000u;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 4LL) & 0x1000) != 0
    || (*(_DWORD *)(v13 + 128) & 0x20000000) != 0 )
  {
    return 0LL;
  }
  if ( !v16 || (*(_DWORD *)(a3 + 8) & 0x10) != 0 || !a6 )
    goto LABEL_21;
  if ( (*(_DWORD *)(a6 + 16) & 2) == 0 )
  {
    v11 = NtfsMapUserBuffer(a6, 16);
    v16 = v62;
LABEL_21:
    v17 = a5;
    goto LABEL_22;
  }
  v11 = NtfsMapUserBufferNoRaise(a6, 1073741856);
  v17 = a5;
  if ( !v11 )
  {
    if ( a5 > 4096 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000017, 0x3403AFu);
      return 3221225495LL;
    }
    *(_QWORD *)v93 = 0LL;
    *(_DWORD *)&v93[8] = 64;
    *(_QWORD *)&v93[32] = 0LL;
    *(_QWORD *)&v93[40] = 0x2000LL;
    v11 = NtfsReservedMapBuffer(*(_QWORD *)(v12 + 192) + 5448LL, *(struct _MDL **)(a6 + 8), (struct _MDL *)v93, 0, a5);
    v61 = 1;
  }
  v16 = v62;
LABEL_22:
  v19 = 0;
  v66 = 0;
  v20 = v17;
  v77 = v17;
  v21 = a4;
  v80 = a4;
  if ( (*(_DWORD *)(a3 + 8) & 4) != 0 )
    goto LABEL_23;
  v22 = v82;
  v23 = *(_QWORD *)(v82 + 32);
  if ( a4 + v17 > v23 )
  {
    if ( a4 >= v23 )
    {
LABEL_23:
      if ( v11 )
        TxfDoWriteFileLogging(v74[0], a3, v73, (_DWORD)v11, a4, v17, 0LL, v16, a8);
      goto LABEL_114;
    }
    if ( v11 )
    {
      TxfDoWriteFileLogging(
        v74[0],
        a3,
        v73,
        (_DWORD)v11 + *(_DWORD *)(v82 + 32) - a4,
        v23,
        v17 + a4 - v23,
        0LL,
        v16,
        a8);
      v20 = v77;
      v22 = v82;
    }
    v23 = *(_QWORD *)(v22 + 32);
    v17 = v23 - a4;
  }
  if ( a7 )
  {
    if ( *(_BYTE *)(v22 + 460) )
    {
      v24 = *(_DWORD *)(v22 + 452);
      v25 = -v24;
      a4 &= v25;
      v86 = a4;
      v26 = v25 & (v21 + v20 + v24 - 1);
      v17 = v26 - a4;
      if ( v26 > v23 )
        v17 = v23 - a4;
    }
  }
  v27 = *(_QWORD *)(a3 + 96);
  if ( a4 + v17 <= (__int64)v27 )
    goto LABEL_45;
  if ( v21 < v27 )
  {
    v28 = *(_QWORD *)(a3 + 96);
    if ( v20 + v21 > v27 )
    {
      if ( v11 )
        TxfDoWriteFileLogging(
          v74[0],
          a3,
          v73,
          (_DWORD)v11 + *(_DWORD *)(a3 + 96) - v21,
          v27,
          v21 + v20 - v27,
          0LL,
          v62,
          a8);
      v28 = *(_QWORD *)(a3 + 96);
      v77 = v28 - v21;
    }
    goto LABEL_44;
  }
  if ( v11 )
    TxfDoWriteFileLogging(v74[0], a3, v73, (_DWORD)v11, v21, v20, 0LL, v62, a8);
  v28 = *(_QWORD *)(a3 + 96);
  if ( a4 < v28 )
  {
LABEL_44:
    v17 = v28 - a4;
LABEL_45:
    v86 = a4 & 0xFFFFFFFFFFFFF000uLL;
    v29 = ((a4 + v17 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 & 0xFFFFFFFFFFFFF000uLL);
    *(_QWORD *)v69 = a4 & 0xFFFFFFFFFFFFF000uLL;
    v84 = v29;
    ExAcquireResourceExclusiveLite(
      (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL) + 24LL) + 80LL),
      1u);
    v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL);
    v59 = *(_QWORD *)(v30 + 320) != v30 + 320 || (*(_DWORD *)(v30 + 16) & 0x400) != 0;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL));
    v31 = *(_QWORD *)v69;
    v32 = 0;
    do
    {
      v33 = v68;
      while ( 1 )
      {
        if ( v32 && !v33 )
        {
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a3 + 16) + 120LL), Executive, 0, 0, 0LL);
          v68 = 1;
          v31 = *(_QWORD *)v69;
        }
        MatchData[0] = v31 >> 12;
        LODWORD(MatchData[3]) = v29 >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
        v34 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(a3 + 152),
                                TxfMatchPageRange,
                                MatchData,
                                0,
                                &RestartKey,
                                &DeleteCount,
                                MatchData);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
        if ( !v34 )
        {
          v36 = v29;
          v75 = v29;
          v32 = 1;
          v31 = *(_QWORD *)v69;
          goto LABEL_62;
        }
        v35 = *(_QWORD *)v34;
        v31 = *(_QWORD *)v69;
        if ( *(_QWORD *)v34 <= MatchData[0] )
          break;
        v36 = (v35 << 12) - *(_QWORD *)v69;
        v75 = v36;
        v32 = 1;
LABEL_62:
        v60 = 1;
        v33 = v68;
        if ( v68 )
          goto LABEL_63;
      }
      v37 = (v34[6] + v35) << 12;
      if ( v29 + *(_QWORD *)v69 <= v37 )
        v36 = v29;
      else
        v36 = v37 - *(_QWORD *)v69;
      v75 = v36;
      v32 = 0;
      v60 = 0;
LABEL_63:
      if ( v36 )
      {
        if ( v32 || v11 && v62 )
        {
          v38 = v59;
        }
        else
        {
          v38 = v59;
          if ( !v59 )
          {
            v31 += v36;
            *(_QWORD *)v69 = v31;
            v29 -= v36;
            v84 = v29;
            continue;
          }
        }
        v39 = v36;
        v64 = v36;
        v71 = v36;
        if ( ((v31 ^ (v31 + (unsigned int)v36 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
        {
          v39 = 0x40000 - (v31 & 0x3FFFE);
          v64 = v39;
          v71 = v39;
        }
        while ( 1 )
        {
          if ( v32 || v38 )
          {
            if ( !v19 )
            {
              v41 = *(_QWORD *)v74;
              v42 = TxfCheckQuotaForTopsAllocation(*(_QWORD *)v74, v73, a3, v39);
              v72 = v42;
              v79 = v42;
              if ( v42 < 0 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v41 + 104) + 16LL) & 2) != 0 )
                  TxfRaiseAndAbortAtTopLevelPriv(
                    v41,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
                    0,
                    0,
                    1,
                    v42,
                    (__int64)"TxfLogPriorToWrite",
                    (__int64)"TxfStreamSup.c",
                    1563);
                goto LABEL_114;
              }
              TopsRange = TxfAllocateTopsRange(v41, v73, a3, v64, (__int64)&v70, (__int64)&v66, (__int64)v65);
              v72 = TopsRange;
              v79 = TopsRange;
              if ( TopsRange < 0 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v41 + 104) + 16LL) & 2) != 0 )
                  TxfRaiseAndAbortAtTopLevelPriv(
                    v41,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
                    0,
                    0,
                    1,
                    TopsRange,
                    (__int64)"TxfLogPriorToWrite",
                    (__int64)"TxfStreamSup.c",
                    1606);
                v19 = v66;
                goto LABEL_114;
              }
              v19 = v66;
              v31 = *(_QWORD *)v69;
            }
            v40 = v19;
            Length = v19;
            v67 = v19;
            if ( ((v70.QuadPart ^ (v19 + v70.QuadPart - 1)) & 0xFFFFFFFFFFFF0000uLL) != 0 )
            {
              v40 = 0x10000 - LOWORD(v70.LowPart);
              Length = v40;
              v67 = v40;
            }
          }
          else
          {
            v40 = v39;
            Length = v39;
            v67 = v39;
          }
          v44 = v31;
          if ( v31 < v80 )
            v44 = v80;
          v92 = v44;
          v45 = v40;
          v46 = v40 + v31;
          v47 = v44 >= v77 + v80;
          if ( v44 >= v46 )
            v47 = 1;
          v48 = (unsigned int)v45;
          if ( v45 + v44 > v77 + v80 )
            v48 = v80 + v77 - v44;
          if ( v44 + v48 > v46 )
            v48 = v31 + v45 - v44;
          if ( v60 || v59 )
            v49 = MatchData;
          else
            v49 = 0LL;
          v50 = v60 && !*(_QWORD *)(a3 + 112);
          if ( !v11 || v47 )
            v51 = 0LL;
          else
            v51 = (__int64)v11 + (unsigned int)(v44 - v80);
          TxfLogOldStreamData(
            v74[0],
            v87[0],
            a3,
            (int)v69,
            &v70,
            Length,
            v51,
            v44,
            v48,
            a7,
            v62,
            v50,
            a8,
            v65[0],
            0,
            v49);
          v32 = v60;
          if ( v60 || v59 )
          {
            v70.QuadPart += v45;
            v52 = Length;
            v19 -= Length;
            v66 = v19;
          }
          else
          {
            v52 = Length;
          }
          v31 = v45 + *(_QWORD *)v69;
          *(_QWORD *)v69 += v45;
          v39 = v64 - v52;
          v64 = v39;
          v71 = v39;
          v36 -= v45;
          v75 = v36;
          v29 -= v45;
          v84 = v29;
          v38 = v59;
          if ( !v39 )
            goto LABEL_63;
        }
      }
    }
    while ( v29 );
  }
LABEL_114:
  if ( v19 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]) )
    {
      v70.QuadPart += Length;
      v19 -= Length;
    }
    v53 = ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]);
    v54 = v81;
    if ( v53 && (MatchData[3] & 0x2000000000000LL) == 0 )
      TxfRemoveTopsRange(*(_QWORD *)(v81 + 16), a3, MatchData[1], LODWORD(MatchData[3]));
    if ( v19 )
      TxfFreeTopsRange(v54, a3, (unsigned int)&v70, v19, 15);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v54 + 368), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152)) && !*(_QWORD *)(a3 + 288) )
    {
      v55 = (_QWORD *)(a3 + 48);
      v56 = *(_QWORD *)(a3 + 48);
      v57 = *(_QWORD **)(a3 + 56);
      if ( *(_QWORD *)(v56 + 8) != a3 + 48 || (_QWORD *)*v57 != v55 )
        __fastfail(3u);
      *v57 = v56;
      *(_QWORD *)(v56 + 8) = v57;
      *v55 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v54 + 368));
  }
  else
  {
    if ( v64 && *(_QWORD *)(a3 + 296) )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v19 = 1;
    }
    if ( !v19 )
      goto LABEL_138;
  }
  v58 = *(_QWORD **)(a3 + 296);
  if ( v58 && !v58[1] && !v58[2] )
  {
    *(_QWORD *)(a3 + 296) = v58[3];
    ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v58);
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
LABEL_138:
  if ( v68 )
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(a3 + 16) + 120LL), 0);
  if ( v61 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(v82 + 192) + 5448LL, v93);
  return v72;
}
