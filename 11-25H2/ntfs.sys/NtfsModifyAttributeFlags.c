/*
 * XREFs of NtfsModifyAttributeFlags
 * Callers:
 *     NtfsRenameAttributePriv
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAddAllocation
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartChangeValue
 *     NtfsSetTotalAllocatedField
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

char __fastcall NtfsModifyAttributeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // rsi
  _DWORD *v7; // r8
  __int64 v8; // r9
  _WORD *v9; // r14
  __int16 v10; // cx
  _WORD *v11; // rax
  __int16 v12; // ax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int16 *v17; // r14
  unsigned int v18; // r15d
  char v19; // r13
  __int64 v20; // r9
  unsigned int v21; // r12d
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  _DWORD *v28; // rax
  int v29; // edx
  unsigned int v30; // eax
  __int64 v31; // rcx
  char v32; // r12
  _DWORD *v33; // rax
  int v34; // edx
  _DWORD *v35; // rax
  int v36; // edx
  __int64 *v38; // rsi
  __int64 v39; // [rsp+28h] [rbp-190h]
  char v40; // [rsp+70h] [rbp-148h]
  char v41; // [rsp+71h] [rbp-147h]
  bool v42; // [rsp+72h] [rbp-146h]
  char v43; // [rsp+73h] [rbp-145h]
  char v44; // [rsp+75h] [rbp-143h]
  __int16 v45; // [rsp+76h] [rbp-142h]
  unsigned int v47; // [rsp+7Ch] [rbp-13Ch]
  __int16 v48; // [rsp+80h] [rbp-138h]
  __int16 v49; // [rsp+82h] [rbp-136h]
  __int16 v50; // [rsp+84h] [rbp-134h]
  __int16 v51; // [rsp+86h] [rbp-132h]
  __int64 v52; // [rsp+88h] [rbp-130h]
  __int16 v53; // [rsp+98h] [rbp-120h]
  __int16 v54; // [rsp+9Ch] [rbp-11Ch]
  void *Src[12]; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v56; // [rsp+110h] [rbp-A8h]
  _OWORD v57[5]; // [rsp+120h] [rbp-98h] BYREF

  v56 = *(_QWORD *)(a2 + 184);
  v6 = v56;
  v52 = *(_QWORD *)(a2 + 192);
  memset(v57, 0, 0x48uLL);
  v42 = 0;
  v44 = 0;
  v43 = 0;
  v41 = 0;
  memset(Src, 0, 0x58uLL);
  v7 = (_DWORD *)(v56 + 8);
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            v56,
            v7,
            144LL,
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
        0x4C0003477BLL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4C0003477BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3477Bu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 214907LL);
    }
    v11 = Src[0];
    v10 = a3 & 0x4000;
    v45 = a3 & 0x4000;
  }
  else
  {
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            v56,
            v7,
            *(unsigned int *)(a2 + 256),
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
        0xA900034782LL,
        v8,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034782LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x34782u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 214914LL);
    }
    v9 = Src[0];
    v10 = a3 & 0x4000;
    v45 = a3 & 0x4000;
    v11 = Src[0];
    if ( (a3 & 0x4000) != 0 )
    {
      v45 = a3 & 0x4000;
      if ( !*((_BYTE *)Src[0] + 8) )
      {
        NtfsConvertToNonresident(a1, v6, (__int64)Src[0], 1, Src);
        v10 = a3 & 0x4000;
        v45 = a3 & 0x4000;
        v11 = v9;
      }
    }
  }
  v12 = v11[6];
  v48 = (unsigned __int8)v12;
  v49 = (unsigned __int8)a3;
  v53 = (unsigned __int8)a3;
  v50 = v12 & 0x8000;
  v51 = a3 & 0x8000;
  v54 = a3 & 0x8000;
  if ( v10 != (v12 & 0x4000) )
  {
    v13 = *(_QWORD *)(v6 + 328);
    if ( v13 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
      v43 = 1;
      v14 = *(_QWORD *)(v6 + 328);
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 || *(_QWORD *)(v14 + 24) || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC019003E, 0x347D8u);
        }
        NtfsRaiseStatusInternal(a1, 0xC019003E, 0LL, 0LL, 215000LL);
      }
    }
    v44 = 1;
  }
  v15 = *(_QWORD *)(a2 + 184);
  if ( Src[6] )
  {
    v16 = *((unsigned int *)Src[4] + 4);
  }
  else
  {
    v16 = *(unsigned int *)(v15 + 8);
  }
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v15 + 96) + 48LL),
    (LARGE_INTEGER)(v16 << *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL)),
    *(unsigned int *)(*(_QWORD *)(v15 + 96) + 360LL),
    &Src[2]);
  v17 = (unsigned __int16 *)Src[0];
  v18 = *(_DWORD *)(a2 + 452);
  v47 = v18;
  v19 = *(_BYTE *)(a2 + 462);
  v40 = v19;
  if ( *(_DWORD *)Src[0] == 128 )
  {
    if ( (a3 & 0x80FF) == 0 )
    {
      v42 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
      v20 = 0LL;
      v18 = 0;
      v47 = 0;
      v19 = 0;
      v40 = 0;
      goto LABEL_35;
    }
    if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
    {
      v42 = 1;
      v18 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
      v47 = v18;
      v19 = 4;
      v40 = 4;
      while ( v18 > *(_DWORD *)(v52 + 4808) )
      {
        v40 = --v19;
        v18 >>= 1;
        v47 = v18;
      }
    }
  }
  v20 = 0LL;
LABEL_35:
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (a3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 460) & 0x80FF) == 0 )
    {
      v20 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v52 + 488);
      if ( ((unsigned int)v20 & ((1 << v19) - 1)) != 0 )
      {
        LODWORD(v39) = 0;
        NtfsAddAllocation(a1, 0LL, a2, v20, (1 << v19) - ((unsigned int)v20 & ((1 << v19) - 1)), v39, 0LL);
        if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 160LL) = *(_QWORD *)(a2 + 472);
          *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 0x40000000u;
          v41 = 1;
        }
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        NtfsCleanupAttributeContext(v22, Src);
        memset(Src, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                *(_QWORD *)(a2 + 184),
                (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
                *(unsigned int *)(a2 + 256),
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
            0xA90003487BLL,
            v23,
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003487BLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3487Bu);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            215163LL);
        }
        v24 = *(_QWORD *)(a2 + 184);
        if ( Src[6] )
        {
          v25 = *((unsigned int *)Src[4] + 4);
        }
        else
        {
          v25 = *(unsigned int *)(v24 + 8);
        }
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v24 + 96) + 48LL),
          (LARGE_INTEGER)(v25 << *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v24 + 96) + 360LL),
          &Src[2]);
        v17 = (unsigned __int16 *)Src[0];
      }
    }
    v21 = v17[5];
    if ( !(_WORD)v21 )
    {
      v21 = v17[16];
    }
    if ( v21 > 0x48 )
    {
      v38 = (__int64 *)(v6 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4D00034897LL, v20, v38, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4D00034897LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x34897u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, v38, 0LL, 215191LL);
    }
    memmove(v57, v17, v21);
  }
  else
  {
    v57[0] = *(_OWORD *)Src[0];
    *(_QWORD *)&v57[1] = *((_QWORD *)Src[0] + 2);
    v21 = 24;
  }
  WORD6(v57[0]) = a3;
  v26 = *(_QWORD *)(a2 + 184);
  if ( Src[6] )
  {
    v27 = *((unsigned int *)Src[4] + 4);
  }
  else
  {
    v27 = *(unsigned int *)(v26 + 8);
  }
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v52 + 48),
    Src[2],
    7,
    (unsigned __int64 *)v57,
    v21,
    7,
    (unsigned __int64 *)v17,
    v21,
    v27 << *(_BYTE *)(*(_QWORD *)(v26 + 96) + 492LL),
    (_WORD)v17 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v52 + 360));
  NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v17 - LODWORD(Src[1]), 0, v57, v21, 0);
  if ( v42 )
  {
    NtfsSetTotalAllocatedField(a1, a2, a3);
  }
  if ( v49 != v48 && ((*(_DWORD *)(a2 + 200) & 0x10) != 0 || *(_DWORD *)v17 == 160) )
  {
    v28 = NtfsAddStructToRollbackList(a1, 1827, v6, 1);
    v29 = ~v28[11] & 0x800;
    v28[11] |= v29;
    v28[10] |= v29 & *(_DWORD *)(v6 + 176);
    v28[1] |= 0x10u;
    if ( v53 )
    {
      v30 = *(_DWORD *)(v6 + 176) | 0x800;
    }
    else
    {
      v30 = *(_DWORD *)(v6 + 176) & 0xFFFFF7FF;
    }
    *(_DWORD *)(v6 + 176) = v30;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v31 = 1LL;
    v32 = 1;
    v18 = v47;
    v19 = v40;
  }
  else
  {
    v32 = v41;
    v31 = 1LL;
  }
  if ( v51 != v50 && v54 && (*(_DWORD *)(v6 + 176) & 0x200) == 0 )
  {
    v33 = NtfsAddStructToRollbackList(a1, 1827, v6, 1);
    v34 = ~v33[11] & 0x200;
    v33[11] |= v34;
    v33[10] |= v34 & *(_DWORD *)(v6 + 176);
    v33[1] |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x200u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v31 = 1LL;
    v32 = 1;
    v18 = v47;
    v19 = v40;
  }
  if ( v44 && v45 && (*(_DWORD *)(v6 + 176) & 0x4000) == 0 )
  {
    v35 = NtfsAddStructToRollbackList(a1, 1827, v6, 1);
    v36 = ~v35[11] & 0x4000;
    v35[11] |= v36;
    v31 = v35[10] | (unsigned int)v36 & *(_DWORD *)(v6 + 176);
    v35[10] = v31;
    v35[1] |= 0x10u;
    *(_DWORD *)(v6 + 176) |= 0x4000u;
    *(_DWORD *)(v6 + 184) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v32 = 1;
    v18 = v47;
    v19 = v40;
  }
  *(_DWORD *)(a2 + 452) = v18;
  *(_BYTE *)(a2 + 462) = v19;
  *(_WORD *)(a2 + 460) = a3;
  NtfsCleanupAttributeContext(v31, Src);
  if ( v43 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 328) + 136LL));
  }
  return v32;
}
