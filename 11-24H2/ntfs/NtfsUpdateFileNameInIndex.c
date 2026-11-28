/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x1401A66D0
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1401A5C10 (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCleanupIndexContext @ 0x140160180 (NtfsCleanupIndexContext.c)
 *     NtfsAttachCorruption_Connect @ 0x1402A5A18 (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsUpdateFileNameInIndex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  int v11; // r9d
  void **v12; // r14
  __int64 *v13; // r13
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rdx
  char v21; // cl
  __int64 v22; // rdx
  int v23; // r9d
  _QWORD *v24; // r14
  __int64 *v25; // r13
  __int64 v26; // r8
  unsigned int i; // r13d
  void *v28; // rcx
  struct _ERESOURCE *v29; // rcx
  unsigned int v30; // edi
  unsigned __int16 v31; // dx
  PVOID *j; // r8
  unsigned __int64 v33; // rbx
  void *v34; // rcx
  struct _ERESOURCE *v36; // rcx
  __int64 v37; // [rsp+28h] [rbp-260h]
  int v38; // [rsp+50h] [rbp-238h]
  unsigned __int8 v39; // [rsp+70h] [rbp-218h]
  void *Src; // [rsp+78h] [rbp-210h] BYREF
  unsigned __int64 v41; // [rsp+80h] [rbp-208h]
  _QWORD *v42; // [rsp+88h] [rbp-200h]
  PVOID v43; // [rsp+90h] [rbp-1F8h]
  int v44; // [rsp+98h] [rbp-1F0h]
  __int64 *v45; // [rsp+A0h] [rbp-1E8h]
  LARGE_INTEGER v46; // [rsp+A8h] [rbp-1E0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-1D8h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-1D0h]
  PVOID v49; // [rsp+C0h] [rbp-1C8h]
  _QWORD v50[12]; // [rsp+D0h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+130h] [rbp-158h]
  PVOID Bcb[28]; // [rsp+138h] [rbp-150h] BYREF
  unsigned __int16 v53; // [rsp+218h] [rbp-70h]
  __int128 v54; // [rsp+21Ah] [rbp-6Eh]
  __int128 v55; // [rsp+22Ah] [rbp-5Eh]
  int v56; // [rsp+23Ah] [rbp-4Eh]
  __int16 v57; // [rsp+23Eh] [rbp-4Ah]

  Src = a4;
  v48 = a1;
  v43 = *(PVOID *)(a2 + 192);
  v39 = 1;
  memset(Bcb, 0, sizeof(Bcb));
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0;
  v57 = 0;
  memset(v50, 0, sizeof(v50));
  P = &Bcb[1];
  v53 = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 676) )
  {
    Bcb[6] = *(PVOID *)(a7 + 8);
    ReadIndexBuffer(a1, a2, *(_QWORD *)(a7 + 16), 2u, 0LL, (LARGE_INTEGER)&Bcb[1]);
    if ( *(PVOID *)(a7 + 8) == Bcb[6] )
    {
      v24 = Bcb[2];
      v43 = Bcb[2];
      v25 = (__int64 *)((char *)Bcb[2] + *(unsigned int *)(a7 + 4));
      v45 = v25;
      v26 = *(unsigned int *)(a2 + 736);
      Src = (void *)(*((_QWORD *)Bcb[2] + 2) << *(_BYTE *)(a2 + 741));
      if ( (__int64)Src + v26 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          329097,
          v23,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329097LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), (PLARGE_INTEGER)&Src, v26, *(_DWORD *)(a1 + 12) & 1, &Bcb[1]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
      NtfsWriteLog(
        a1,
        a2,
        Bcb[1],
        20,
        (__int64 *)a4,
        56,
        20,
        v25 + 3,
        56,
        v24[2] << *(_BYTE *)(a2 + 741),
        0,
        (_WORD)v25 - (_WORD)v24,
        *(_DWORD *)(a2 + 736));
      memmove(v25 + 3, a4, 0x38uLL);
      goto LABEL_62;
    }
    if ( (v54 & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      LOWORD(v54) = v54 & 0xFFFE;
    }
    if ( *(_QWORD *)((char *)&v55 + 6) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v55 + 6) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      if ( **(_WORD **)((char *)&v55 + 6) == 1794 )
        v29 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v55 + 6) + 104LL) + 64LL);
      else
        v29 = *(struct _ERESOURCE **)(*(_QWORD *)((char *)&v55 + 6) + 8LL);
      ExReleaseResourceLite(v29);
      *(_QWORD *)((char *)&v55 + 6) = 0LL;
    }
    for ( i = 0; i < v53; ++i )
    {
      v41 = (unsigned __int64)i << 6;
      v28 = *(void **)((char *)P + v41);
      if ( v28 )
      {
        CcUnpinData(v28);
        *(_QWORD *)((char *)P + v41) = 0LL;
      }
    }
    if ( v50[2] )
    {
      CcUnpinData((PVOID)v50[2]);
      v50[2] = 0LL;
    }
    if ( v50[5] )
    {
      CcUnpinData((PVOID)v50[5]);
      v50[5] = 0LL;
    }
    if ( v50[9] )
    {
      CcUnpinData((PVOID)v50[9]);
      v50[9] = 0LL;
    }
    memset(v50, 0, 0x58uLL);
  }
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v50);
  v44 = 0;
  if ( (int)FindNextIndexEntry2((_QWORD *)a1, a2, a3, (__int64)v50, 0, 0LL) < 0 )
  {
    if ( !a6 )
    {
      NtfsAttachCorruption_Connect(
        a1,
        *(_DWORD *)(a2 + 184) + 8,
        1312234,
        v11,
        *(_QWORD *)(a2 + 184) + 8LL,
        v37,
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272),
        *(_QWORD *)(a2 + 184) + 8LL,
        v38,
        a5);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F001405EALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1405EAu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1312234LL);
    }
    v39 = 0;
  }
  else
  {
    v12 = (void **)Bcb[25];
    v13 = (__int64 *)*((_QWORD *)Bcb[25] + 3);
    v45 = v13;
    if ( Bcb[25] == P )
    {
      v41 = 0LL;
      v42 = 0LL;
      v15 = *(_QWORD *)(a2 + 184);
      v16 = *(_QWORD *)(v15 + 96);
      if ( v50[6] )
        v17 = *(unsigned int *)(v50[4] + 16LL);
      else
        v17 = *(unsigned int *)(v15 + 8);
      v18 = *(unsigned int *)(v16 + 360);
      v46.QuadPart = v17 << *(_BYTE *)(v16 + 492);
      v19 = *(_QWORD *)(v16 + 48);
      if ( v46.QuadPart + v18 > *(_QWORD *)(v19 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          329097,
          v16,
          (_DWORD *)(*(_QWORD *)(v19 + 184) + 8LL),
          *(_QWORD *)(v19 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v19 + 184) + 8, *(_QWORD *)(v19 + 184), 329097LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v19 + 280), &v46, v18, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&v50[2]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
      v41 = v50[1];
      v42 = (_QWORD *)v50[0];
      v20 = *(_QWORD *)(a2 + 184);
      v21 = *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL);
      if ( v50[6] )
        v22 = *(unsigned int *)(v50[4] + 16LL);
      else
        v22 = *(unsigned int *)(v20 + 8);
      NtfsWriteLog(
        a1,
        *((_QWORD *)v43 + 6),
        (void *)v50[2],
        19,
        (__int64 *)Src,
        56,
        19,
        v13 + 3,
        56,
        v22 << v21,
        LOWORD(v50[0]) - LOWORD(v50[1]),
        (_WORD)v13 - LOWORD(v50[0]),
        *((_DWORD *)v43 + 90));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v49 = Bcb[25];
      v42 = (_QWORD *)*((_QWORD *)Bcb[25] + 1);
      v43 = v42;
      v14 = *(unsigned int *)(a2 + 736);
      FileOffset.QuadPart = v42[2] << *(_BYTE *)(a2 + 741);
      if ( FileOffset.QuadPart + v14 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          329097,
          v11,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329097LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, (PVOID *)Bcb[25]) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
      NtfsWriteLog(
        a1,
        a2,
        *v12,
        20,
        (__int64 *)Src,
        56,
        20,
        v13 + 3,
        56,
        v42[2] << *(_BYTE *)(a2 + 741),
        0,
        *((_WORD *)v12 + 12) - (_WORD)v42,
        *(_DWORD *)(a2 + 736));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 676);
        *(_DWORD *)(a7 + 4) = *((_DWORD *)v12 + 6) - *((_DWORD *)v12 + 2);
        *(_QWORD *)(a7 + 8) = *((_QWORD *)v12[1] + 1);
        *(_QWORD *)(a7 + 16) = *((_QWORD *)v12[1] + 2);
      }
    }
    memmove(v13 + 3, Src, 0x38uLL);
  }
LABEL_62:
  if ( (v54 & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    LOWORD(v54) = v54 & 0xFFFE;
  }
  if ( *(_QWORD *)((char *)&v55 + 6) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v55 + 6) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    if ( **(_WORD **)((char *)&v55 + 6) == 1794 )
      v36 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v55 + 6) + 104LL) + 64LL);
    else
      v36 = *(struct _ERESOURCE **)(*(_QWORD *)((char *)&v55 + 6) + 8LL);
    ExReleaseResourceLite(v36);
    *(_QWORD *)((char *)&v55 + 6) = 0LL;
  }
  v30 = 0;
  v31 = v53;
  for ( j = (PVOID *)P; v30 < v31; ++v30 )
  {
    v33 = (unsigned __int64)v30 << 6;
    v34 = *(PVOID *)((char *)j + v33);
    if ( v34 )
    {
      CcUnpinData(v34);
      *(_QWORD *)((char *)P + v33) = 0LL;
      v31 = v53;
      j = (PVOID *)P;
    }
  }
  if ( j != &Bcb[1] )
    ExFreePoolWithTag(j, 0);
  if ( v50[2] )
  {
    CcUnpinData((PVOID)v50[2]);
    v50[2] = 0LL;
  }
  if ( v50[5] )
  {
    CcUnpinData((PVOID)v50[5]);
    v50[5] = 0LL;
  }
  if ( v50[9] )
    CcUnpinData((PVOID)v50[9]);
  return v39;
}
