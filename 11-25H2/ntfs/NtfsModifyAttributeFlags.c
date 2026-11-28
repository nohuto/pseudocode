/*
 * XREFs of NtfsModifyAttributeFlags @ 0x1400C0394
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1401B05E0 (NtfsPinMappedData.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B20D4 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x14022E3E0 (NtfsRestartChangeValue.c)
 */

char __fastcall NtfsModifyAttributeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // rsi
  int v7; // r9d
  _WORD *v8; // r14
  __int16 v9; // cx
  _WORD *v10; // rax
  __int16 v11; // ax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int16 *v16; // r14
  unsigned int v17; // r15d
  char v18; // r13
  __int64 v19; // r9
  unsigned int v20; // r12d
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  _DWORD *v27; // rax
  int v28; // edx
  unsigned int v29; // eax
  __int64 v30; // rcx
  char v31; // r12
  _DWORD *v32; // rax
  int v33; // edx
  _DWORD *v34; // rax
  int v35; // edx
  __int64 v37; // rsi
  int v38; // [rsp+28h] [rbp-190h]
  char v39; // [rsp+70h] [rbp-148h]
  char v40; // [rsp+71h] [rbp-147h]
  bool v41; // [rsp+72h] [rbp-146h]
  char v42; // [rsp+73h] [rbp-145h]
  char v43; // [rsp+75h] [rbp-143h]
  __int16 v44; // [rsp+76h] [rbp-142h]
  unsigned int v46; // [rsp+7Ch] [rbp-13Ch]
  __int16 v47; // [rsp+80h] [rbp-138h]
  __int16 v48; // [rsp+82h] [rbp-136h]
  __int16 v49; // [rsp+84h] [rbp-134h]
  __int16 v50; // [rsp+86h] [rbp-132h]
  __int64 v51; // [rsp+88h] [rbp-130h]
  __int16 v52; // [rsp+98h] [rbp-120h]
  __int16 v53; // [rsp+9Ch] [rbp-11Ch]
  void *Src[12]; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v55; // [rsp+110h] [rbp-A8h]
  _OWORD v56[5]; // [rsp+120h] [rbp-98h] BYREF

  v55 = *(_QWORD *)(a2 + 184);
  v6 = v55;
  v51 = *(_QWORD *)(a2 + 192);
  memset(v56, 0, 0x48uLL);
  v41 = 0;
  v43 = 0;
  v42 = 0;
  v40 = 0;
  memset(Src, 0, 0x58uLL);
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v55, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8,
        214907,
        0,
        *(_QWORD *)(a2 + 184) + 8LL,
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4C0003477BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3477Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 214907LL);
    }
    v10 = Src[0];
    v9 = a3 & 0x4000;
    v44 = a3 & 0x4000;
  }
  else
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v55, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)Src)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214914, v7, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034782LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34782u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 214914LL);
    }
    v8 = Src[0];
    v9 = a3 & 0x4000;
    v44 = a3 & 0x4000;
    v10 = Src[0];
    if ( (a3 & 0x4000) != 0 )
    {
      v44 = a3 & 0x4000;
      if ( !*((_BYTE *)Src[0] + 8) )
      {
        NtfsConvertToNonresident(a1, v6, Src);
        v9 = a3 & 0x4000;
        v44 = a3 & 0x4000;
        v10 = v8;
      }
    }
  }
  v11 = v10[6];
  v47 = (unsigned __int8)v11;
  v48 = (unsigned __int8)a3;
  v52 = (unsigned __int8)a3;
  v49 = v11 & 0x8000;
  v50 = a3 & 0x8000;
  v53 = a3 & 0x8000;
  if ( v9 != (v11 & 0x4000) )
  {
    v12 = *(_QWORD *)(v6 + 328);
    if ( v12 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
      v42 = 1;
      v13 = *(_QWORD *)(v6 + 328);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || *(_QWORD *)(v13 + 24) || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x347D8u);
        NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 215000LL);
      }
    }
    v43 = 1;
  }
  v14 = *(_QWORD *)(a2 + 184);
  if ( Src[6] )
    v15 = *((unsigned int *)Src[4] + 4);
  else
    v15 = *(unsigned int *)(v14 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
    v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL),
    *(unsigned int *)(*(_QWORD *)(v14 + 96) + 360LL),
    &Src[2]);
  v16 = (unsigned __int16 *)Src[0];
  v17 = *(_DWORD *)(a2 + 452);
  v46 = v17;
  v18 = *(_BYTE *)(a2 + 462);
  v39 = v18;
  if ( *(_DWORD *)Src[0] == 128 )
  {
    if ( (a3 & 0x80FF) == 0 )
    {
      v41 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
      LODWORD(v19) = 0;
      v17 = 0;
      v46 = 0;
      v18 = 0;
      v39 = 0;
      goto LABEL_35;
    }
    if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
    {
      v41 = 1;
      v17 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
      v46 = v17;
      v18 = 4;
      v39 = 4;
      while ( v17 > *(_DWORD *)(v51 + 4808) )
      {
        v39 = --v18;
        v17 >>= 1;
        v46 = v17;
      }
    }
  }
  LODWORD(v19) = 0;
LABEL_35:
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (a3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 460) & 0x80FF) == 0 )
    {
      v19 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v51 + 488);
      if ( ((unsigned int)v19 & ((1 << v18) - 1)) != 0 )
      {
        NtfsAddAllocation(a1, (1 << v18) - ((unsigned int)v19 & ((1 << v18) - 1)), 0, 0LL);
        if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 160LL) = *(_QWORD *)(a2 + 472);
          *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 0x40000000u;
          v40 = 1;
        }
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
        NtfsCleanupAttributeContext(v21, Src);
        memset(Src, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 184),
                                 (PCUNICODE_STRING)(a2 + 264),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)Src)
          && (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215163, v22, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003487BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3487Bu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 215163LL);
        }
        v23 = *(_QWORD *)(a2 + 184);
        if ( Src[6] )
          v24 = *((unsigned int *)Src[4] + 4);
        else
          v24 = *(unsigned int *)(v23 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v23 + 96) + 48LL),
          v24 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v23 + 96) + 360LL),
          &Src[2]);
        v16 = (unsigned __int16 *)Src[0];
      }
    }
    v20 = v16[5];
    if ( !(_WORD)v20 )
      v20 = v16[16];
    if ( v20 > 0x48 )
    {
      v37 = v6 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215191, v19, v37, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4D00034897LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34897u);
      NtfsRaiseStatusInternal(a1, -1073741566, v37, 0, 215191LL);
    }
    memmove(v56, v16, v20);
  }
  else
  {
    v56[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v56[1] = *((_QWORD *)Src[0] + 2);
    v20 = 24;
  }
  WORD6(v56[0]) = a3;
  v25 = *(_QWORD *)(a2 + 184);
  if ( Src[6] )
    v26 = *((unsigned int *)Src[4] + 4);
  else
    v26 = *(unsigned int *)(v25 + 8);
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v51 + 48),
    Src[2],
    7,
    (__int64)v56,
    v20,
    7,
    (__int64)v16,
    v20,
    v26 << *(_BYTE *)(*(_QWORD *)(v25 + 96) + 492LL),
    (_WORD)v16 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v51 + 360));
  LOBYTE(v38) = 0;
  NtfsRestartChangeValue(Src[1], (unsigned int)((_DWORD)v16 - LODWORD(Src[1])), 0LL, v56, v20, v38);
  if ( v41 )
    NtfsSetTotalAllocatedField(a1);
  if ( v48 != v47 && ((*(_DWORD *)(a2 + 200) & 0x10) != 0 || *(_DWORD *)v16 == 160) )
  {
    v27 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v6, 1LL);
    v28 = ~v27[11] & 0x800;
    v27[11] |= v28;
    v27[10] |= v28 & *(_DWORD *)(v6 + 176);
    v27[1] |= 0x10u;
    if ( v52 )
      v29 = *(_DWORD *)(v6 + 176) | 0x800;
    else
      v29 = *(_DWORD *)(v6 + 176) & 0xFFFFF7FF;
    *(_DWORD *)(v6 + 176) = v29;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v30 = 1LL;
    v31 = 1;
    v17 = v46;
    v18 = v39;
  }
  else
  {
    v31 = v40;
    v30 = 1LL;
  }
  if ( v50 != v49 && v53 && (*(_DWORD *)(v6 + 176) & 0x200) == 0 )
  {
    v32 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v6, 1LL);
    v33 = ~v32[11] & 0x200;
    v32[11] |= v33;
    v32[10] |= v33 & *(_DWORD *)(v6 + 176);
    v32[1] |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x200u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v30 = 1LL;
    v31 = 1;
    v17 = v46;
    v18 = v39;
  }
  if ( v43 && v44 && (*(_DWORD *)(v6 + 176) & 0x4000) == 0 )
  {
    v34 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v6, 1LL);
    v35 = ~v34[11] & 0x4000;
    v34[11] |= v35;
    v30 = v34[10] | (unsigned int)v35 & *(_DWORD *)(v6 + 176);
    v34[10] = v30;
    v34[1] |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x4000u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v31 = 1;
    v17 = v46;
    v18 = v39;
  }
  *(_DWORD *)(a2 + 452) = v17;
  *(_BYTE *)(a2 + 462) = v18;
  *(_WORD *)(a2 + 460) = a3;
  NtfsCleanupAttributeContext(v30, Src);
  if ( v42 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 328) + 136LL));
  return v31;
}
