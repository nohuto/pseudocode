/*
 * XREFs of NtfsCreateAttribute @ 0x14013F600
 * Callers:
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x14013E794 (NtfsOpenNewAttr.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAllocateAttribute @ 0x14013E29C (NtfsAllocateAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsAddSparseAllocation @ 0x140232E64 (NtfsAddSparseAllocation.c)
 *     NtfsIsSparseStreamRemaining @ 0x14024E74C (NtfsIsSparseStreamRemaining.c)
 */

void __fastcall NtfsCreateAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int8 *a7,
        char a8,
        __int16 a9,
        __int16 *a10)
{
  __int64 v14; // r12
  __int16 v15; // bx
  unsigned __int8 *v16; // r15
  __int16 *v17; // rdx
  __int16 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r12
  __int16 v23; // bx
  volatile signed __int32 *v24; // rcx
  __int64 v25; // r12
  int v26; // r9d
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rax
  unsigned int v34; // r8d
  __int16 v35; // cx
  _DWORD *v36; // rax
  int v37; // edx
  __int64 v38; // rax
  size_t Size; // [rsp+28h] [rbp-F0h]
  __int64 v40; // [rsp+78h] [rbp-A0h]
  _QWORD v41[13]; // [rsp+80h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+E8h] [rbp-30h] BYREF
  char v43; // [rsp+120h] [rbp+8h] BYREF

  v40 = 0LL;
  v14 = *(_QWORD *)(a1 + 200);
  v43 = 1;
  v15 = 0;
  v16 = (unsigned __int8 *)&v43;
  if ( a7 )
    v16 = a7;
  memset(v41, 0, 0x58uLL);
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    a8 = 1;
    v17 = a10;
    goto LABEL_17;
  }
  if ( a2 && (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
  {
    v17 = a10;
    v18 = a9;
    goto LABEL_15;
  }
  v17 = a10;
  v18 = a9;
  if ( a10 )
  {
    v15 = *a10;
    goto LABEL_14;
  }
  if ( (_BYTE)a9 )
  {
    LOBYTE(v15) = a9;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 28)
    || (v19 = *(_QWORD *)(v14 + 224)) == 0
    || (*(_BYTE *)(v19 + 2) & 0x40) == 0
    || (*(_DWORD *)(v19 + 56) & 0x800) == 0 )
  {
    v20 = *(_QWORD *)(a3 + 96);
    if ( a5 == *(_QWORD *)(v20 + 240) )
    {
      v21 = *(_QWORD *)(v20 + 32);
    }
    else
    {
      if ( !a5 )
      {
        if ( (*(_DWORD *)(a3 + 176) & 0x800) == 0 )
          goto LABEL_15;
        goto LABEL_73;
      }
      v21 = *(_QWORD *)(a5 + 24);
    }
    v15 = *(_WORD *)(v21 + 460);
LABEL_14:
    v15 = (unsigned __int8)v15;
    goto LABEL_15;
  }
  if ( (*(_WORD *)(*(_QWORD *)(v14 + 176) + 24LL) & 0x800) != 0 )
  {
    if ( !a5
      || a5 == *(_QWORD *)(*(_QWORD *)(a3 + 96) + 240LL)
      || (v38 = *(_QWORD *)(a5 + 24), (v15 = (unsigned __int8)*(_WORD *)(v38 + 460)) == 0) )
    {
LABEL_73:
      v15 = 1;
    }
  }
LABEL_15:
  if ( v18 < 0 )
    v15 |= 0x8000u;
LABEL_17:
  if ( !v17 )
  {
LABEL_18:
    v22 = a6;
    goto LABEL_19;
  }
  v35 = *v17;
  v15 |= *v17 & 0x4000;
  v22 = a6;
  if ( a6 )
  {
    v15 |= v35 & 0x8000;
  }
  else if ( v35 < 0 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
  {
    v36 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
    v37 = ~(unsigned __int16)v36[11] & 0x200;
    v36[11] |= v37;
    v36[10] |= v37 & *(_DWORD *)(a3 + 176);
    v36[1] |= 0x10u;
    *(_DWORD *)(a3 + 176) &= ~0x200u;
    *(_DWORD *)(a3 + 184) |= 4u;
    *(_DWORD *)(a3 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000, 0, 0LL, 0LL, 0LL);
    goto LABEL_18;
  }
LABEL_19:
  if ( (v15 & 0x80FF) != 0 )
  {
    v33 = *(_QWORD *)(a4 + 192);
    v34 = *(_DWORD *)(v33 + 4808);
    if ( v34 >= 16 << *(_DWORD *)(v33 + 488) )
      v34 = 16 << *(_DWORD *)(v33 + 488);
    v22 = -v34 & (unsigned __int64)((int)(v34 - 1) + v22);
    a6 = v22;
  }
  if ( a8 || v22 )
  {
    LOWORD(a7) = v15 & 0x8000;
    if ( v15 < 0 )
      v22 = 0LL;
    if ( !NtfsAllocateAttribute(a1, a4, *(_DWORD *)(a4 + 256), a4 + 264, v15, 0, *v16, v22, 0LL) )
      *(_DWORD *)(a1 + 4) |= 1u;
    v24 = (volatile signed __int32 *)(a4 + 200);
    v23 = (__int16)a7;
    if ( (*(_DWORD *)(a4 + 200) & 1) == 0 )
      _InterlockedOr(v24, 1u);
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 512) & 0x80u) != 0 )
    {
      v41[12] = *(int *)(*(_QWORD *)(a3 + 96) + 360LL);
      if ( *(_QWORD *)(a3 + 120) )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
      }
    }
    LODWORD(Size) = 0;
    NtfsCreateAttributeWithValue(a1, a3, *(_DWORD *)(a4 + 256), a4 + 264, 0LL, Size, v15, 0LL, *v16, v41);
    v40 = v41[0];
    v23 = v15 & 0x8000;
    v24 = (volatile signed __int32 *)(a4 + 200);
  }
  if ( (*v24 & 0x20) != 0 )
    _InterlockedAnd(v24, 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, v40);
  if ( v23 )
  {
    v25 = a6;
    if ( a6 )
    {
      if ( !*v16 )
      {
        if ( v41[2] )
        {
          CcUnpinData((PVOID)v41[2]);
          v41[2] = 0LL;
        }
        if ( v41[5] )
        {
          CcUnpinData((PVOID)v41[5]);
          v41[5] = 0LL;
        }
        if ( v41[9] )
        {
          CcUnpinData((PVOID)v41[9]);
          v41[9] = 0LL;
        }
        memset(v41, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a4 + 184),
                                 (PCUNICODE_STRING)(a4 + 264),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v41)
          && (*(_DWORD *)(a4 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            673214,
            v26,
            (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_QWORD *)(a4 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A45BELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA45BEu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 673214LL);
        }
        v27 = *(_QWORD *)(a3 + 96);
        if ( v41[6] )
          v28 = *(unsigned int *)(v41[4] + 16LL);
        else
          v28 = *(unsigned int *)(a3 + 8);
        v29 = *(unsigned int *)(v27 + 360);
        FileOffset.QuadPart = v28 << *(_BYTE *)(v27 + 492);
        v30 = *(_QWORD *)(v27 + 48);
        if ( FileOffset.QuadPart + v29 > *(_QWORD *)(v30 + 24) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            329097,
            v26,
            (_DWORD *)(*(_QWORD *)(v30 + 184) + 8LL),
            *(_QWORD *)(v30 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v30 + 184) + 8, *(_QWORD *)(v30 + 184), 329097LL);
        }
        if ( !CcPinMappedData(
                *(PFILE_OBJECT *)(v30 + 280),
                &FileOffset,
                v29,
                *(_DWORD *)(a1 + 12) & 1,
                (PVOID *)&v41[2]) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
        v31 = v41[1];
        if ( v41[6] )
          v32 = *(unsigned int *)(v41[4] + 16LL);
        else
          v32 = *(unsigned int *)(a3 + 8);
        *(_QWORD *)(v31 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                                 v41[2],
                                 2,
                                 v41[1],
                                 *(_DWORD *)(v41[1] + 24LL),
                                 0,
                                 0LL,
                                 0,
                                 v32 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                                 0,
                                 0,
                                 *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
        *v16 = 1;
      }
      NtfsAddSparseAllocation(a1, v25);
    }
  }
  if ( v41[2] )
  {
    CcUnpinData((PVOID)v41[2]);
    v41[2] = 0LL;
  }
  if ( v41[5] )
  {
    CcUnpinData((PVOID)v41[5]);
    v41[5] = 0LL;
  }
  if ( v41[9] )
    CcUnpinData((PVOID)v41[9]);
}
