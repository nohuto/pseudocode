/*
 * XREFs of MoveAttributeToOwnRecord @ 0x14025EC7C
 * Callers:
 *     MakeRoomForAttribute @ 0x1401B2B1C (MakeRoomForAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pdddd_EtwWriteTransfer @ 0x140043BA4 (McTemplateU0pdddd_EtwWriteTransfer.c)
 *     McTemplateU0pddddd_EtwWriteTransfer @ 0x140043C5C (McTemplateU0pddddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1400BD370 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddToAttributeList @ 0x140141B2C (NtfsAddToAttributeList.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B0914 (NtfsDeleteAttributeAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1401B0FB0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1401B1DF0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x1401B27B0 (NtfsRestartRemoveAttribute.c)
 *     NtfsCloneFileRecord @ 0x14020BE1C (NtfsCloneFileRecord.c)
 *     UpdateAttributeListEntry @ 0x14025A198 (UpdateAttributeListEntry.c)
 *     CreateAttributeList @ 0x14025A5CC (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x14025A7E0 (GetSizeForAttributeList.c)
 */

__int64 __fastcall MoveAttributeToOwnRecord(
        _DWORD *a1,
        __int64 a2,
        unsigned __int8 *Src,
        _QWORD *a4,
        PVOID *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  unsigned __int16 v11; // ax
  _BYTE *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  char *v14; // r13
  LARGE_INTEGER *v15; // rdx
  unsigned int v16; // r8d
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // r9d
  int v21; // r9d
  __int64 v22; // r8
  __int64 v23; // r8
  int SizeForMappingPairs; // eax
  _BYTE *v25; // r15
  LARGE_INTEGER *v26; // rbx
  __int64 v27; // r15
  _QWORD *v28; // rax
  __int64 v29; // rdx
  unsigned int v30; // ebx
  LARGE_INTEGER v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rax
  int v36; // r9d
  __int64 v37; // rcx
  int v38; // r9d
  char v39; // al
  int v40; // r9d
  PVOID v41; // rcx
  __int64 v42; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  void *v45; // [rsp+38h] [rbp-210h]
  char v46; // [rsp+70h] [rbp-1D8h]
  char v47; // [rsp+71h] [rbp-1D7h]
  char v48; // [rsp+72h] [rbp-1D6h]
  char v49; // [rsp+73h] [rbp-1D5h]
  unsigned int v50; // [rsp+78h] [rbp-1D0h]
  char *v51; // [rsp+78h] [rbp-1D0h]
  unsigned int v52; // [rsp+78h] [rbp-1D0h]
  char *v53; // [rsp+78h] [rbp-1D0h]
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  SIZE_T v55; // [rsp+88h] [rbp-1C0h]
  LARGE_INTEGER *v56; // [rsp+90h] [rbp-1B8h]
  void *Srca[2]; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-1A0h] BYREF
  int v59[2]; // [rsp+B0h] [rbp-198h]
  __int64 v60; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-188h]
  unsigned int v62; // [rsp+C8h] [rbp-180h]
  int v63; // [rsp+CCh] [rbp-17Ch]
  __int64 v64; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-170h] BYREF
  _BYTE *v66; // [rsp+E0h] [rbp-168h]
  int v67[2]; // [rsp+E8h] [rbp-160h]
  __int64 v68; // [rsp+F0h] [rbp-158h]
  __int64 v69; // [rsp+F8h] [rbp-150h]
  unsigned __int8 *v70; // [rsp+100h] [rbp-148h]
  PVOID *v71; // [rsp+108h] [rbp-140h]
  LARGE_INTEGER **v72; // [rsp+110h] [rbp-138h]
  __int64 v73; // [rsp+118h] [rbp-130h]
  __int64 v74; // [rsp+120h] [rbp-128h]
  char v75[96]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v76[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v77[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v71 = a5;
  v73 = (__int64)a5;
  v72 = a6;
  v74 = (__int64)a6;
  v56 = 0LL;
  v60 = 0LL;
  *(_OWORD *)Srca = 0LL;
  v64 = 0LL;
  v47 = 0;
  Bcb = 0LL;
  v61 = *(_QWORD *)(a2 + 96);
  LODWORD(v55) = 0;
  v46 = 0;
  v50 = 0;
  v68 = 0LL;
  v49 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v61 + 48) + 184LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v46 = 1;
      v50 = 1;
    }
    else if ( *(_DWORD *)Src == 176 )
    {
      v50 = 2;
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
      {
        McTemplateU0pddddd_EtwWriteTransfer(
          Src[8],
          &attrsup_c23651,
          (__int64)a1,
          a7,
          176,
          *((_DWORD *)Src + 1),
          Src[8],
          *((_WORD *)Src + 7));
      }
    }
  }
  memset(v75, 0, 0x58uLL);
  memset(v76, 0, 0x58uLL);
  *(_QWORD *)v59 = a4[1];
  v62 = *(_DWORD *)(*(_QWORD *)v59 + 24LL);
  v63 = *(_DWORD *)Src;
  v11 = 2 * Src[9];
  WORD1(Srca[0]) = v11;
  LOWORD(Srca[0]) = v11;
  PoolWithTag = v77;
  Srca[1] = v77;
  if ( v11 > 0x10u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v11, 0x4146744Eu);
    Srca[1] = PoolWithTag;
    v11 = (unsigned __int16)Srca[0];
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], v11);
  if ( Src[8] == 1 )
  {
    v47 = 1;
    v64 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v70 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v49 = 1;
      break;
    }
  }
  v48 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
  if ( v48 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            (PCUNICODE_STRING)Srca,
            (unsigned __int64)&v64 & -(__int64)(v47 != 0),
            0,
            0LL,
            0,
            (__int64)v76) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 220371, v20, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035CD3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x35CD3u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 220371LL);
    }
  }
  else
  {
    LODWORD(v55) = GetSizeForAttributeList(*(__int64 *)v59);
  }
  v56 = (LARGE_INTEGER *)NtfsCloneFileRecord((__int64)a1, a2, v50, &Bcb, &v60);
  v69 = v60 & 0xFFFFFFFFFFFFLL;
  v14 = (char *)v56 + WORD2(v56[2].QuadPart);
  memmove(v14, Src, *((unsigned int *)Src + 1));
  v15 = v56;
  *((_WORD *)v14 + 7) = v56[5].LowPart;
  ++LOWORD(v15[5].LowPart);
  v51 = &v14[*((unsigned int *)v14 + 1)];
  *(_DWORD *)v51 = -1;
  *((_DWORD *)v51 + 1) = 289896834;
  v15[3].LowPart = (_DWORD)v51 - (_DWORD)v15 + 8;
  if ( v46 )
  {
    v66 = 0LL;
    v65 = 0LL;
    v58 = 0LL;
    *(_QWORD *)v67 = *(_QWORD *)(v61 + 48) + 400LL;
    v16 = *((_DWORD *)Src + 1) - *((unsigned __int16 *)Src + 16);
    v17 = v16 >> 3;
    if ( a7 > v16 >> 3 )
      v17 = a7;
    if ( v17 <= (unsigned __int64)(unsigned int)v55 + 32 )
      v17 = v55 + 32;
    v18 = ((v17 + 7) & 0xFFFFFFF8) + 8;
    if ( (unsigned int)v18 < v16 )
      v19 = v16 - (unsigned int)v18;
    else
      v19 = 8LL;
    v52 = v19;
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0pdddd_EtwWriteTransfer(v18, v19, (__int64)a1, a7, v18, v16, v19);
    }
    NtfsCleanupAttributeContext(v18, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 220488, v21, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5800035D48LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x35D48u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 220488LL);
    }
    NtfsGetLastVcnForNewMappingPairSize((__int64)a1, a2, (__int64)Src, (__int64 *)Src + 2, v52, &v58);
    v65 = *((_QWORD *)Src + 3);
    NtfsDeleteAttributeAllocation((__int64)a1, *(_QWORD *)(v61 + 48), v22, (__int64)&v58, (PVOID *)a4, 0);
    v23 = *((_QWORD *)Src + 3) + 1LL;
    v58 = v23;
    *((_QWORD *)v14 + 2) = v23;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(LONGLONG *)v67, 0xFFFFFFFF, v23, &v65, &v58);
    *((_DWORD *)v14 + 1) = ((LOWORD(Srca[0]) + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v25 = v14 + 64;
    v66 = v14 + 64;
    if ( LOWORD(Srca[0]) )
    {
      v14[9] = LOWORD(Srca[0]) >> 1;
      *((_WORD *)v14 + 5) = 64;
      memmove(v14 + 64, Srca[1], LOWORD(Srca[0]));
      v25 += (LOWORD(Srca[0]) + 7) & 0xFFFFFFF8;
      v66 = v25;
    }
    *((_WORD *)v14 + 16) = (_WORD)v25 - (_WORD)v14;
    v53 = &v14[*((unsigned int *)v14 + 1)];
    *(_DWORD *)v53 = -1;
    *((_DWORD *)v53 + 1) = 289896834;
    v26 = v56;
    v56[3].LowPart = (_DWORD)v53 - (_DWORD)v56 + 8;
    *v25 = 0;
    NtfsBuildMappingPairs((__int64)a1, *(LONGLONG *)v67, *((_QWORD *)v14 + 2), &v58, v25);
    *((_QWORD *)v14 + 3) = v58;
    v27 = *(_QWORD *)v59;
  }
  else
  {
    v28 = v76;
    if ( !v48 )
      v28 = a4;
    if ( v28[6] )
      v29 = *(unsigned int *)(v28[4] + 16LL);
    else
      v29 = *(unsigned int *)(a2 + 8);
    v30 = (_DWORD)Src - v59[0];
    v31 = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(v61 + 48),
            (void *)a4[2],
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v29 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)Src - LOWORD(v59[0]),
            0,
            *(_DWORD *)(v61 + 360));
    v32 = *(_QWORD *)v59;
    *(LARGE_INTEGER *)(*(_QWORD *)v59 + 8LL) = v31;
    v68 = (__int64)Src;
    v27 = v32;
    NtfsRestartRemoveAttribute(v32, v30);
    v26 = v56;
  }
  v26[1] = NtfsWriteLog(
             (__int64)a1,
             *(_QWORD *)(v61 + 48),
             Bcb,
             2,
             (__int64 *)v26,
             v26[3].LowPart,
             0,
             0LL,
             0,
             v69 << *(_BYTE *)(v61 + 492),
             0,
             0,
             *(_DWORD *)(v61 + 360));
  v33 = 0LL;
  if ( v48 )
  {
    if ( !v46 )
      UpdateAttributeListEntry(
        a1,
        a2,
        (_DWORD *)(v76[4] + 16LL),
        *(_WORD *)(v76[4] + 24LL),
        &v60,
        *((_WORD *)v14 + 7),
        0LL,
        (LARGE_INTEGER)v75);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v75);
    memset(v75, 0, 0x58uLL);
    v34 = (__int64)v26;
    if ( v46 )
      v34 = 0LL;
    LODWORD(NumberOfBytes) = v55;
    CreateAttributeList((__int64)a1, a2, v27, v34, v60, v68, NumberOfBytes, v75);
  }
  if ( v49 )
  {
    v35 = *(unsigned int *)(v27 + 24);
    v33 = v62;
    if ( (unsigned int)v35 < v62 )
      memset((void *)(v27 + v35), 0, v62 - (unsigned int)v35);
  }
  NtfsCleanupAttributeContext(v33, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          a2,
          (_DWORD *)(a2 + 8),
          v63,
          (PCUNICODE_STRING)Srca,
          (unsigned __int64)&v64 & -(__int64)(v47 != 0),
          0,
          0LL,
          0,
          (__int64)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 220713, v36, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5900035E29LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x35E29u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 220713LL);
  }
  if ( v46 )
  {
    a4[1] = v26;
    *a4 = v14;
    a4[4] += *(unsigned __int16 *)(a4[4] + 4LL);
    NtfsAddToAttributeList((__int64)a1, a2, v60, a4);
    NtfsCleanupAttributeContext(v37, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 220754, v38, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035E52LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x35E52u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 220754LL);
    }
    while ( v47 && *((_QWORD *)v14 + 2) != *(_QWORD *)(*a4 + 16LL) )
    {
      if ( a4[5] )
      {
        LODWORD(v45) = 0;
        v39 = NtfsLookupExternalAttribute((__int64)a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, (size_t)v45, (__int64)a4);
      }
      else
      {
        v39 = NtfsLookupInFileRecord((__int64)a1, a2, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)a4);
      }
      if ( !v39 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 220772, v40, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035E64LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x35E64u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 220772LL);
      }
    }
    v26 = v56;
  }
  if ( Srca[1] != v77 )
    ExFreePoolWithTag(Srca[1], 0);
  v41 = v71;
  if ( v71 )
  {
    *v71 = Bcb;
    *v72 = v26;
  }
  else
  {
    v41 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v41, v75);
  NtfsCleanupAttributeContext(v42, v76);
  return v69;
}
