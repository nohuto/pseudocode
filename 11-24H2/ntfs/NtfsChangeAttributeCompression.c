/*
 * XREFs of NtfsChangeAttributeCompression @ 0x14021FE50
 * Callers:
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsSetCompression @ 0x14021ECA4 (NtfsSetCompression.c)
 *     NtfsSetSparse @ 0x14025BAF4 (NtfsSetSparse.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140042098 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B21B4 (NtfsSetTotalAllocatedField.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x14024E74C (NtfsIsSparseStreamRemaining.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4, __int16 a5)
{
  _DWORD *v9; // rsi
  unsigned int v10; // edx
  char v11; // r13
  __int64 v12; // rax
  unsigned int v13; // ecx
  int v14; // r8d
  __int64 v15; // r9
  char v16; // r12
  int v17; // r9d
  __int64 v18; // r9
  __int64 v19; // r8
  char v20; // cl
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r14
  int v24; // r9d
  __int64 *v25; // r14
  unsigned int v26; // r15d
  unsigned int v27; // eax
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // rdx
  _DWORD *v31; // r14
  __int64 v32; // rcx
  int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  _DWORD *v38; // rsi
  __int64 v39; // [rsp+28h] [rbp-1A0h]
  char v40; // [rsp+70h] [rbp-158h]
  unsigned int v41; // [rsp+74h] [rbp-154h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-138h] BYREF
  unsigned int *v43; // [rsp+98h] [rbp-130h]
  __int64 v44; // [rsp+A0h] [rbp-128h]
  _DWORD *v45; // [rsp+A8h] [rbp-120h]
  __int64 v46; // [rsp+B0h] [rbp-118h]
  __int64 v47; // [rsp+B8h] [rbp-110h]
  void *Src[14]; // [rsp+C0h] [rbp-108h] BYREF
  _OWORD v49[5]; // [rsp+130h] [rbp-98h] BYREF

  v44 = a4;
  v43 = a3;
  v47 = a1;
  v46 = a2;
  memset(v49, 0, 0x48uLL);
  v45 = *(_DWORD **)(a2 + 184);
  v9 = v45;
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( a5 == *(_WORD *)(a2 + 460) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
    return;
  }
  if ( a4 )
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a4 + 100);
  if ( (*(_DWORD *)(a2 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3404Eu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 213070LL);
  }
  if ( *(_BYTE *)(a2 + 460) != (unsigned __int8)a5 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x20000u, 0, 0LL, 0LL, 0LL);
  if ( ((*(_WORD *)(a2 + 460) ^ a5) & 0x8000u) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
  if ( *(_DWORD *)(a2 + 256) == 128 && (a5 & 0x80FF) != 0 )
  {
    v10 = *(_DWORD *)(a2 + 452);
    if ( v10 )
    {
      v41 = *(_DWORD *)(a2 + 452);
      v11 = *(_BYTE *)(a2 + 462);
      v40 = v11;
    }
    else
    {
      v10 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
      v41 = v10;
      v11 = 4;
      v40 = 4;
      while ( v10 > a3[1202] )
      {
        v40 = --v11;
        v10 >>= 1;
        v41 = v10;
      }
    }
  }
  else
  {
    v10 = 0;
    v41 = 0;
    v11 = 0;
    v40 = 0;
  }
  if ( v10
    && (*(_DWORD *)(a2 + 200) & 8) == 0
    && (v12 = a3[120],
        v13 = a3[122],
        v14 = ((unsigned int)v12 + v10) >> v13,
        v15 = (v12 + *(_QWORD *)(a2 + 24)) >> v13,
        ((unsigned int)v15 & (v14 - 1)) != 0) )
  {
    LODWORD(v39) = 0;
    NtfsAddAllocation(a1, *(_QWORD *)(a2 + 280), a2, v15, v14 - ((unsigned int)v15 & (v14 - 1)), v39, 0LL);
    if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 160LL) = *(_QWORD *)(a2 + 472);
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 0x40000000u;
    }
    v16 = 1;
    NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  }
  else
  {
    v16 = 1;
  }
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            (__int64)v9,
            v9 + 2,
            144,
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        213203,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A000340D3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x340D3u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 213203LL);
    }
  }
  else if ( !NtfsLookupInFileRecord(
               a1,
               *(_QWORD *)(a2 + 184),
               (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
               *(_DWORD *)(a2 + 256),
               (PCUNICODE_STRING)(a2 + 264),
               0LL,
               0,
               0LL,
               0,
               (__int64)Src)
         && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      213208,
      v17,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000340D8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x340D8u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 213208LL);
  }
  v18 = *(_QWORD *)(a2 + 184);
  v19 = *(_QWORD *)(v18 + 96);
  v20 = *(_BYTE *)(v19 + 492);
  if ( Src[6] )
    v21 = *((unsigned int *)Src[4] + 4);
  else
    v21 = *(unsigned int *)(v18 + 8);
  v22 = *(unsigned int *)(v19 + 360);
  FileOffset.QuadPart = v21 << v20;
  v23 = *(_QWORD *)(*(_QWORD *)(v18 + 96) + 48LL);
  if ( (v21 << v20) + v22 > *(_QWORD *)(v23 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329097,
      v18,
      (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
      *(_QWORD *)(v23 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v23 + 184) + 8, *(_QWORD *)(v23 + 184), 329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v23 + 280), &FileOffset, v22, *(_DWORD *)(a1 + 12) & 1, &Src[2]) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
  v25 = (__int64 *)Src[0];
  Src[12] = Src[0];
  if ( *((_BYTE *)Src[0] + 8) )
  {
    v26 = *((unsigned __int16 *)Src[0] + 16);
    v27 = v26;
    if ( *((_WORD *)Src[0] + 5) )
    {
      v26 = *((unsigned __int16 *)Src[0] + 5);
      v27 = v26;
    }
    if ( v27 > 0x48 )
    {
      v38 = v9 + 2;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213252, v24, v38, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00034104LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34104u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v38, 0, 213252LL);
    }
    memmove(v49, Src[0], v27);
    BYTE2(v49[2]) = v11;
  }
  else
  {
    v26 = 24;
    v49[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v49[1] = *((_QWORD *)Src[0] + 2);
  }
  WORD6(v49[0]) = a5;
  v28 = *(_QWORD *)(a2 + 184);
  v29 = *(_BYTE *)(*(_QWORD *)(v28 + 96) + 492LL);
  if ( Src[6] )
    v30 = *((unsigned int *)Src[4] + 4);
  else
    v30 = *(unsigned int *)(v28 + 8);
  NtfsWriteLog(
    a1,
    *((_QWORD *)v43 + 6),
    Src[2],
    7,
    (__int64 *)v49,
    v26,
    7,
    v25,
    v26,
    v30 << v29,
    (_WORD)v25 - LOWORD(Src[1]),
    0,
    v43[90]);
  v31 = (char *)Src[1] + (unsigned int)((_DWORD)v25 - LODWORD(Src[1]));
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      0xFFFFFFFFFFFFLL,
      &attrsup_c14900,
      *((unsigned __int16 *)Src[1] + 21),
      *((_DWORD *)Src[1] + 11),
      *((_BYTE *)Src[1] + 32),
      *v31);
  memmove(v31, v49, v26);
  if ( !v44 || (*(_DWORD *)(v44 + 4) & 2) != 0 )
  {
    v32 = (unsigned int)v9[44];
    if ( (_BYTE)a5 )
      LODWORD(v32) = v32 | 0x800;
    else
      LODWORD(v32) = v32 & 0xFFFFF7FF;
    v9[44] = v32;
  }
  v33 = v9[44];
  if ( a5 >= 0 )
  {
    if ( (v33 & 0x200) == 0 )
      goto LABEL_58;
    NtfsCleanupAttributeContext(v32, Src);
    if ( (unsigned __int8)NtfsIsSparseStreamRemaining(a1, v9) )
      goto LABEL_58;
    v34 = v9[44] & 0xFFFFFDFF;
  }
  else
  {
    v34 = v33 | 0x200;
  }
  v9[44] = v34;
LABEL_58:
  v9[46] |= 4u;
  NtfsSetTotalAllocatedField(a1, a2, a5);
  NtfsUpdateStandardInformation(a1, (__int64)v9, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v35, Src);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  *(_DWORD *)(a2 + 452) = v41;
  *(_BYTE *)(a2 + 462) = v40;
  *(_WORD *)(a2 + 460) = a5;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 452)
      || (v36 = *(_QWORD *)(a2 + 584)) != 0 && *(_BYTE *)(v36 + 16)
      || (v37 = *(_QWORD *)(a2 + 192), (*(_DWORD *)(v37 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 512) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 528)
      || *(_QWORD *)(v37 + 40) )
    {
      v16 = 2;
    }
  }
  else
  {
    v16 = 0;
  }
  *(_BYTE *)(a2 + 5) = v16;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  if ( a5 < 0 )
    *(_BYTE *)(a2 + 6) |= 4u;
  FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
}
