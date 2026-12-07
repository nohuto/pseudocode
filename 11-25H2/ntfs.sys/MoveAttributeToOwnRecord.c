/*
 * XREFs of MoveAttributeToOwnRecord
 * Callers:
 *     MakeRoomForAttribute
 *     NtfsAddAttributeAllocation
 * Callees:
 *     __security_check_cookie
 *     CreateAttributeList
 *     GetSizeForAttributeList
 *     McTemplateU0pdddd_EtwWriteTransfer
 *     McTemplateU0pddddd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsCloneFileRecord
 *     NtfsDeleteAttributeAllocation
 *     NtfsGetLastVcnForNewMappingPairSize
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     UpdateAttributeListEntry
 */

__int64 __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        _QWORD *a4,
        PVOID *a5,
        __int64 *a6,
        unsigned int a7)
{
  unsigned __int16 v11; // ax
  _BYTE *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  char *v14; // r13
  _WORD *v15; // rdx
  unsigned int v16; // r8d
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  char v21; // al
  __int64 v22; // r9
  char v23; // cl
  __int64 v24; // r8
  __int64 v25; // r8
  int SizeForMappingPairs; // eax
  _BYTE *v27; // r15
  __int64 v28; // rbx
  __int64 v29; // r15
  _QWORD *v30; // rax
  __int64 v31; // rdx
  unsigned int v32; // ebx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rax
  char v38; // al
  __int64 v39; // r9
  char v40; // r8
  __int64 v41; // rcx
  char v42; // al
  __int64 v43; // r9
  char v44; // r8
  char v45; // al
  __int64 v46; // r9
  char v47; // r8
  PVOID v48; // rcx
  __int64 v49; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  void *v52; // [rsp+38h] [rbp-210h]
  char v53; // [rsp+70h] [rbp-1D8h]
  char v54; // [rsp+71h] [rbp-1D7h]
  char v55; // [rsp+72h] [rbp-1D6h]
  char v56; // [rsp+73h] [rbp-1D5h]
  int v57; // [rsp+78h] [rbp-1D0h]
  char *v58; // [rsp+78h] [rbp-1D0h]
  unsigned int v59; // [rsp+78h] [rbp-1D0h]
  char *v60; // [rsp+78h] [rbp-1D0h]
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  SIZE_T v62; // [rsp+88h] [rbp-1C0h]
  _WORD *v63; // [rsp+90h] [rbp-1B8h]
  void *Srca[2]; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-1A0h] BYREF
  int v66[2]; // [rsp+B0h] [rbp-198h]
  __int64 v67; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-188h]
  unsigned int v69; // [rsp+C8h] [rbp-180h]
  int v70; // [rsp+CCh] [rbp-17Ch]
  __int64 v71; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v72; // [rsp+D8h] [rbp-170h] BYREF
  _BYTE *v73; // [rsp+E0h] [rbp-168h]
  int v74[2]; // [rsp+E8h] [rbp-160h]
  __int64 v75; // [rsp+F0h] [rbp-158h]
  __int64 v76; // [rsp+F8h] [rbp-150h]
  unsigned __int8 *v77; // [rsp+100h] [rbp-148h]
  PVOID *v78; // [rsp+108h] [rbp-140h]
  __int64 *v79; // [rsp+110h] [rbp-138h]
  __int64 v80; // [rsp+118h] [rbp-130h]
  __int64 v81; // [rsp+120h] [rbp-128h]
  __int64 v82[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v83[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v84[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v78 = a5;
  v80 = (__int64)a5;
  v79 = a6;
  v81 = (__int64)a6;
  v63 = 0LL;
  v67 = 0LL;
  *(_OWORD *)Srca = 0LL;
  v71 = 0LL;
  v54 = 0;
  Bcb = 0LL;
  v68 = *(_QWORD *)(a2 + 96);
  LODWORD(v62) = 0;
  v53 = 0;
  v57 = 0;
  v75 = 0LL;
  v56 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v68 + 48) + 184LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v53 = 1;
      v57 = 1;
    }
    else if ( *(_DWORD *)Src == 176 )
    {
      v57 = 2;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
      {
        McTemplateU0pddddd_EtwWriteTransfer(
          Src[8],
          &attrsup_c23651,
          a1,
          a7,
          176,
          *((_DWORD *)Src + 1),
          Src[8],
          *((_WORD *)Src + 7));
      }
    }
  }
  memset(v82, 0, 0x58uLL);
  memset(v83, 0, 0x58uLL);
  *(_QWORD *)v66 = a4[1];
  v69 = *(_DWORD *)(*(_QWORD *)v66 + 24LL);
  v70 = *(_DWORD *)Src;
  v11 = 2 * Src[9];
  WORD1(Srca[0]) = v11;
  LOWORD(Srca[0]) = v11;
  PoolWithTag = v84;
  Srca[1] = v84;
  if ( v11 > 0x10u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v11, 'AFtN');
    Srca[1] = PoolWithTag;
    v11 = (unsigned __int16)Srca[0];
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], v11);
  if ( Src[8] == 1 )
  {
    v54 = 1;
    v71 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v77 = i;
    if ( *(_DWORD *)i == -1 )
    {
      break;
    }
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v56 = 1;
      break;
    }
  }
  v55 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v82);
  if ( v55 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             a2,
                             (PCUNICODE_STRING)Srca,
                             (unsigned __int64)&v71 & -(__int64)(v54 != 0),
                             0,
                             0LL,
                             0,
                             (__int64)v83) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5700035CD3LL, v20, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035CD3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35CD3u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220371LL);
      goto LABEL_76;
    }
  }
  else
  {
    LODWORD(v62) = GetSizeForAttributeList(*(__int64 *)v66);
  }
  v63 = NtfsCloneFileRecord(a1, a2, v57, &Bcb, &v67);
  v76 = v67 & 0xFFFFFFFFFFFFLL;
  v14 = (char *)v63 + (unsigned __int16)v63[10];
  memmove(v14, Src, *((unsigned int *)Src + 1));
  v15 = v63;
  *((_WORD *)v14 + 7) = v63[20];
  ++v15[20];
  v58 = &v14[*((unsigned int *)v14 + 1)];
  *(_DWORD *)v58 = -1;
  *((_DWORD *)v58 + 1) = 289896834;
  *((_DWORD *)v15 + 6) = (_DWORD)v58 - (_DWORD)v15 + 8;
  if ( v53 )
  {
    v73 = 0LL;
    v72 = 0LL;
    v65 = 0LL;
    *(_QWORD *)v74 = *(_QWORD *)(v68 + 48) + 400LL;
    v16 = *((_DWORD *)Src + 1) - *((unsigned __int16 *)Src + 16);
    v17 = v16 >> 3;
    if ( a7 > v16 >> 3 )
    {
      v17 = a7;
    }
    if ( v17 <= (unsigned __int64)(unsigned int)v62 + 32 )
    {
      v17 = v62 + 32;
    }
    v18 = ((v17 + 7) & 0xFFFFFFF8) + 8;
    if ( (unsigned int)v18 < v16 )
    {
      v19 = v16 - (unsigned int)v18;
    }
    else
    {
      v19 = 8LL;
    }
    v59 = v19;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0pdddd_EtwWriteTransfer(v18, v19, a1, a7, v18, v16, v19);
    }
    NtfsCleanupAttributeContext(v18, a4);
    memset(a4, 0, 0x58uLL);
    v21 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)a4);
    v23 = 0;
    if ( v21 )
    {
      NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)Src, (__int64 *)Src + 2, v59, &v65);
      v72 = *((_QWORD *)Src + 3);
      NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v68 + 48), v24, &v65, a4, 0);
      v25 = *((_QWORD *)Src + 3) + 1LL;
      v65 = v25;
      *((_QWORD *)v14 + 2) = v25;
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(LONGLONG *)v74, 0xFFFFFFFF, v25, &v72, &v65);
      *((_DWORD *)v14 + 1) = ((LOWORD(Srca[0]) + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
      v27 = v14 + 64;
      v73 = v14 + 64;
      if ( LOWORD(Srca[0]) )
      {
        v14[9] = LOWORD(Srca[0]) >> 1;
        *((_WORD *)v14 + 5) = 64;
        memmove(v14 + 64, Srca[1], LOWORD(Srca[0]));
        v27 += (LOWORD(Srca[0]) + 7) & 0xFFFFFFF8;
        v73 = v27;
      }
      *((_WORD *)v14 + 16) = (_WORD)v27 - (_WORD)v14;
      v60 = &v14[*((unsigned int *)v14 + 1)];
      *(_DWORD *)v60 = -1;
      *((_DWORD *)v60 + 1) = 289896834;
      v28 = (__int64)v63;
      *((_DWORD *)v63 + 6) = (_DWORD)v60 - (_DWORD)v63 + 8;
      *v27 = 0;
      NtfsBuildMappingPairs((_LIST_ENTRY *)a1, *(LONGLONG *)v74, *((_QWORD *)v14 + 2), &v65, v27);
      *((_QWORD *)v14 + 3) = v65;
      v29 = *(_QWORD *)v66;
      goto LABEL_46;
    }
LABEL_76:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5800035D48LL, v22, (_DWORD *)(a2 + 8), a2, v23);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035D48LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35D48u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220488LL);
    goto LABEL_79;
  }
  v30 = v83;
  if ( !v55 )
  {
    v30 = a4;
  }
  if ( v30[6] )
  {
    v31 = *(unsigned int *)(v30[4] + 16LL);
  }
  else
  {
    v31 = *(unsigned int *)(a2 + 8);
  }
  v32 = (_DWORD)Src - v66[0];
  v33 = NtfsWriteLog(
          a1,
          *(_QWORD *)(v68 + 48),
          a4[2],
          6,
          0LL,
          0,
          5,
          (__int64)Src,
          *((_DWORD *)Src + 1),
          v31 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
          (unsigned __int16)Src - LOWORD(v66[0]),
          0,
          *(_DWORD *)(v68 + 360));
  v34 = *(_QWORD *)v66;
  *(_QWORD *)(*(_QWORD *)v66 + 8LL) = v33;
  v75 = (__int64)Src;
  v29 = v34;
  NtfsRestartRemoveAttribute(v34, v32);
  v28 = (__int64)v63;
LABEL_46:
  *(_QWORD *)(v28 + 8) = NtfsWriteLog(
                           a1,
                           *(_QWORD *)(v68 + 48),
                           (_DWORD)Bcb,
                           2,
                           v28,
                           *(_DWORD *)(v28 + 24),
                           0,
                           0LL,
                           0,
                           v76 << *(_BYTE *)(v68 + 492),
                           0,
                           0,
                           *(_DWORD *)(v68 + 360));
  v35 = 0LL;
  if ( v55 )
  {
    if ( !v53 )
    {
      UpdateAttributeListEntry(
        (_LIST_ENTRY *)a1,
        a2,
        (_DWORD *)(v83[4] + 16LL),
        *(_WORD *)(v83[4] + 24LL),
        &v67,
        *((_WORD *)v14 + 7),
        0LL,
        v82);
    }
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v82);
    memset(v82, 0, 0x58uLL);
    v36 = v28;
    if ( v53 )
    {
      v36 = 0LL;
    }
    LODWORD(NumberOfBytes) = v62;
    CreateAttributeList(a1, a2, v29, v36, v67, v75, NumberOfBytes, (char *)v82);
  }
  if ( v56 )
  {
    v37 = *(unsigned int *)(v29 + 24);
    v35 = v69;
    if ( (unsigned int)v37 < v69 )
    {
      memset((void *)(v29 + v37), 0, v69 - (unsigned int)v37);
    }
  }
  NtfsCleanupAttributeContext(v35, a4);
  memset(a4, 0, 0x58uLL);
  v38 = NtfsLookupInFileRecord(
          a1,
          a2,
          (PCUNICODE_STRING)Srca,
          (unsigned __int64)&v71 & -(__int64)(v54 != 0),
          0,
          0LL,
          0,
          (__int64)a4);
  v40 = 0;
  if ( !v38 )
  {
LABEL_79:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5900035E29LL, v39, (_DWORD *)(a2 + 8), a2, v40);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5900035E29LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35E29u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220713LL);
    goto LABEL_82;
  }
  if ( !v53 )
  {
    goto LABEL_66;
  }
  a4[1] = v28;
  *a4 = v14;
  a4[4] += *(unsigned __int16 *)(a4[4] + 4LL);
  NtfsAddToAttributeList(a1, a2, v67, (__int64)a4);
  NtfsCleanupAttributeContext(v41, a4);
  memset(a4, 0, 0x58uLL);
  v42 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)a4);
  v44 = 0;
  if ( !v42 )
  {
LABEL_82:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5A00035E52LL, v43, (_DWORD *)(a2 + 8), a2, v44);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035E52LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35E52u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220754LL);
LABEL_85:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5B00035E64LL, v46, (_DWORD *)(a2 + 8), a2, v47);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035E64LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x35E64u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220772LL);
    __debugbreak();
    JUMPOUT(0x14025F962LL);
  }
  while ( v54 && *((_QWORD *)v14 + 2) != *(_QWORD *)(*a4 + 16LL) )
  {
    if ( a4[5] )
    {
      LODWORD(v52) = 0;
      v45 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, (size_t)v52, (__int64)a4);
    }
    else
    {
      v45 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)a4);
    }
    v47 = 0;
    if ( !v45 )
    {
      goto LABEL_85;
    }
  }
  v28 = (__int64)v63;
LABEL_66:
  if ( Srca[1] != v84 )
  {
    ExFreePoolWithTag(Srca[1], 0);
  }
  v48 = v78;
  if ( v78 )
  {
    *v78 = Bcb;
    *v79 = v28;
  }
  else
  {
    v48 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v48, v82);
  NtfsCleanupAttributeContext(v49, v83);
  return v76;
}
