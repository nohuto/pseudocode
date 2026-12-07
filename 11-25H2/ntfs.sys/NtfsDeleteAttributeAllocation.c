/*
 * XREFs of NtfsDeleteAttributeAllocation
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsMergeFileRecords2
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsGetSizeForMappingPairs
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r14
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  LARGE_INTEGER v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rbx
  unsigned __int8 *v16; // rbx
  int v17; // eax
  int v18; // edx
  int v19; // eax
  unsigned int v20; // r13d
  _BYTE *PoolWithTag; // r12
  int v22; // r10d
  __int64 v23; // r9
  __int64 v24; // rdx
  char v25; // cl
  __int64 v26; // r8
  __int64 v27; // rdi
  int v28; // r13d
  __int64 v29; // rax
  __int64 v30; // r8
  unsigned int v31; // ebx
  __int64 v32; // r13
  void *v33; // rcx
  unsigned __int8 *v34; // rbx
  unsigned __int8 *v35; // rdx
  __int64 v36; // rdi
  unsigned int v37; // eax
  size_t v38; // r8
  __int64 v39; // r9
  char *v40; // r10
  __int64 v41; // rdx
  int v42; // r8d
  __int64 v43; // rax
  int v44; // ebx
  signed __int64 v45; // r9
  signed __int64 v46; // r10
  int v47; // [rsp+70h] [rbp-F8h]
  int v48; // [rsp+70h] [rbp-F8h]
  size_t Size; // [rsp+78h] [rbp-F0h] BYREF
  unsigned int v50; // [rsp+80h] [rbp-E8h]
  __int64 v51; // [rsp+88h] [rbp-E0h] BYREF
  unsigned __int16 *v52; // [rsp+90h] [rbp-D8h]
  unsigned __int8 *v53; // [rsp+98h] [rbp-D0h]
  _DWORD *v54; // [rsp+A0h] [rbp-C8h]
  void *Src; // [rsp+A8h] [rbp-C0h]
  __int64 v56; // [rsp+B0h] [rbp-B8h]
  __int64 v57; // [rsp+B8h] [rbp-B0h]
  __int64 v58; // [rsp+C0h] [rbp-A8h]
  _BYTE *v59; // [rsp+C8h] [rbp-A0h]
  int v60; // [rsp+D0h] [rbp-98h]
  LARGE_INTEGER FileOffset; // [rsp+D8h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+E0h] [rbp-88h] BYREF

  LODWORD(v9) = 0;
  v51 = 0LL;
  v58 = *(_QWORD *)(a2 + 192);
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_QWORD *)(v10 + 96);
  if ( a5[6] )
  {
    v12 = *(unsigned int *)(a5[4] + 16);
  }
  else
  {
    v12 = *(unsigned int *)(v10 + 8);
  }
  v13.QuadPart = v12 << *(_BYTE *)(v11 + 492);
  v14 = *(unsigned int *)(v11 + 360);
  FileOffset = v13;
  v15 = *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL);
  if ( v13.QuadPart + v14 > *(_QWORD *)(v15 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x6300050589LL,
      v10,
      (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
      *(_QWORD *)(v15 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 184) + 8, *(_QWORD *)(v15 + 184), 329097LL);
    JUMPOUT(0x1402DB4B8LL);
  }
  v54 = a5 + 2;
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, (PVOID *)a5 + 2) )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    JUMPOUT(0x1401B0FA9LL);
  }
  v16 = (unsigned __int8 *)*a5;
  v56 = a5[1];
  v50 = (_DWORD)v16 - v56;
  v17 = v16[9];
  v52 = (unsigned __int16 *)(v16 + 32);
  v18 = *((_DWORD *)v16 + 1);
  if ( (_BYTE)v17 )
  {
    v18 -= (2 * v17 + 7) & 0xFFFFFFF8;
    v19 = *((unsigned __int16 *)v16 + 5);
  }
  else
  {
    v19 = *((unsigned __int16 *)v16 + 16);
    v52 = (unsigned __int16 *)(v16 + 32);
  }
  v20 = (NtfsGetSizeForMappingPairs(a2 + 400, v18 - v19, *((_QWORD *)v16 + 2), a4, &v51) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v59 = Source1;
  if ( v20 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v20 + 8, 'AFtN');
    v59 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v20);
  NtfsBuildMappingPairs((_LIST_ENTRY *)a1, a2 + 400, *((_QWORD *)v16 + 2), &v51, PoolWithTag);
  v47 = *v52;
  v22 = RtlCompareMemory(PoolWithTag, &v16[*v52], v20);
  v60 = v22;
  v23 = (unsigned int)(v22 + v47);
  v48 = v23;
  LODWORD(v52) = v23;
  v24 = *(_QWORD *)(a2 + 184);
  v25 = *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL);
  if ( a5[6] )
  {
    v26 = *(unsigned int *)(a5[4] + 16);
  }
  else
  {
    v26 = *(unsigned int *)(v24 + 8);
  }
  v27 = (unsigned int)v23;
  v28 = v20 - v22;
  LODWORD(Size) = v28;
  Src = &PoolWithTag[v22];
  v29 = NtfsWriteLog(
          a1,
          *(_QWORD *)(v58 + 48),
          *(_QWORD *)v54,
          9,
          (__int64)Src,
          v28,
          9,
          (__int64)&v16[v23],
          *((_DWORD *)v16 + 1) - (int)v23,
          v26 << v25,
          v50,
          v23,
          *(_DWORD *)(v58 + 360));
  v30 = v56;
  *(_QWORD *)(v56 + 8) = v29;
  v54 = (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v31 = (v28 + v48 + 7) & 0xFFFFFFF8;
  v32 = v30 + v50;
  memmove(
    (void *)(v32 + v31),
    (const void *)(v32 + *(unsigned int *)(v32 + 4)),
    *(_DWORD *)(v30 + 24) - *(_DWORD *)(v32 + 4) - v50);
  *(_DWORD *)(v56 + 24) += v31 - *(_DWORD *)(v32 + 4);
  *(_DWORD *)(v32 + 4) = v31;
  v33 = (void *)(v27 + v32);
  if ( Src )
  {
    memmove(v33, Src, (unsigned int)Size);
  }
  else
  {
    memset(v33, 0, (unsigned int)Size);
  }
  v34 = (unsigned __int8 *)(v32 + *(unsigned __int16 *)(v32 + 32));
  v35 = (unsigned __int8 *)(v32 + *(unsigned int *)(v32 + 4));
  Src = v35;
  v36 = *(_QWORD *)(v32 + 16);
  Size = 0LL;
  v57 = v36;
  v53 = v34;
  while ( v34 < v35 )
  {
    v37 = *v34;
    if ( !(_BYTE)v37 )
    {
      break;
    }
    v38 = v37 & 0xF;
    v39 = v37 >> 4;
    v40 = (char *)(v34 + 1);
    v34 += (unsigned int)(v39 + v38) + 1;
    v53 = v34;
    Size = 0LL;
    if ( v34 > v35 || (unsigned int)v38 > 8 || (unsigned int)v39 > 8 || v40[v38 - 1] < 0 )
    {
      if ( a2 )
      {
        v43 = *(_QWORD *)(a2 + 184);
      }
      else
      {
        v43 = 0LL;
      }
      v44 = (int)v54;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xF50001166FLL, v39, v54, v43, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF50001166FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1166Fu);
      }
      if ( a2 )
      {
        v9 = *(_QWORD *)(a2 + 184);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v44, v9, 71279LL);
      __debugbreak();
    }
    memmove(&Size, v40, v38);
    v36 += Size;
    v57 = v36;
    v35 = (unsigned __int8 *)Src;
  }
  Size = v36 - 1;
  *(_QWORD *)(v32 + 24) = v36 - 1;
  if ( a6 )
  {
    v41 = ++v51 << *(_BYTE *)(v58 + 488);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v41 && *(_QWORD *)(a2 + 464) > v41 )
    {
      *(_QWORD *)(a2 + 464) = v41;
    }
    *(_QWORD *)(a2 + 24) = v41;
    if ( *(_QWORD *)(a2 + 40) <= v41 )
    {
      goto LABEL_24;
    }
    v42 = *(_DWORD *)(a2 + 200);
    if ( (v42 & 0x20000) == 0 )
    {
LABEL_33:
      *(_QWORD *)(a2 + 40) = v41;
LABEL_24:
      if ( *(_QWORD *)(a2 + 32) > v41 )
      {
        *(_QWORD *)(a2 + 32) = v41;
      }
      if ( v41 < *(_QWORD *)(a2 + 464) && (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0) )
      {
        *(_QWORD *)(a2 + 464) = v41;
      }
      goto LABEL_52;
    }
    v45 = *(_QWORD *)(a2 + 464);
    if ( v45 >= v41 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v41 )
      {
        goto LABEL_33;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v41 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v46 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v46 < v45 )
        {
          *(_QWORD *)(a2 + 464) = v46;
        }
        goto LABEL_33;
      }
    }
    *(_QWORD *)(a2 + 464) = v41;
    goto LABEL_33;
  }
LABEL_52:
  if ( PoolWithTag != Source1 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
