/*
 * XREFs of NtfsDeleteAttributeAllocation @ 0x1401B09F4
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x14013CC78 (NtfsDeleteAllocationInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE4C8 (NtfsMergeFileRecords2.c)
 *     MoveAttributeToOwnRecord @ 0x14025ED5C (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsGetSizeForMappingPairs @ 0x1401B1090 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1401B1ED0 (NtfsBuildMappingPairs.c)
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PVOID *a5, char a6)
{
  __int64 v8; // r14
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  LARGE_INTEGER v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rbx
  char *v15; // rbx
  char v16; // al
  unsigned int v17; // r13d
  _BYTE *PoolWithTag; // r12
  int v19; // r10d
  __int64 v20; // r9
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r8
  __int64 v24; // rdi
  int v25; // r13d
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER *v27; // r8
  unsigned int v28; // ebx
  char *v29; // r13
  char *v30; // rcx
  char *v31; // rbx
  char *v32; // rdx
  __int64 v33; // rdi
  unsigned int v34; // eax
  size_t v35; // r8
  unsigned int v36; // r9d
  char *v37; // r10
  __int64 v38; // rdx
  int v39; // r8d
  __int64 v40; // rax
  int v41; // ebx
  signed __int64 v42; // r9
  signed __int64 v43; // r10
  int v44; // [rsp+70h] [rbp-F8h]
  int v45; // [rsp+70h] [rbp-F8h]
  size_t Size; // [rsp+78h] [rbp-F0h] BYREF
  unsigned int v47; // [rsp+80h] [rbp-E8h]
  __int64 v48; // [rsp+88h] [rbp-E0h] BYREF
  unsigned __int16 *v49; // [rsp+90h] [rbp-D8h]
  char *v50; // [rsp+98h] [rbp-D0h]
  void **v51; // [rsp+A0h] [rbp-C8h]
  void *Src; // [rsp+A8h] [rbp-C0h]
  LARGE_INTEGER *v53; // [rsp+B0h] [rbp-B8h]
  __int64 v54; // [rsp+B8h] [rbp-B0h]
  __int64 v55; // [rsp+C0h] [rbp-A8h]
  _BYTE *v56; // [rsp+C8h] [rbp-A0h]
  int v57; // [rsp+D0h] [rbp-98h]
  LARGE_INTEGER FileOffset; // [rsp+D8h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+E0h] [rbp-88h] BYREF

  LODWORD(v8) = 0;
  v48 = 0LL;
  v55 = *(_QWORD *)(a2 + 192);
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(v9 + 96);
  if ( a5[6] )
    v11 = *((unsigned int *)a5[4] + 4);
  else
    v11 = *(unsigned int *)(v9 + 8);
  v12.QuadPart = v11 << *(_BYTE *)(v10 + 492);
  v13 = *(unsigned int *)(v10 + 360);
  FileOffset = v12;
  v14 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL);
  if ( v12.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329097,
      v9,
      (_DWORD *)(*(_QWORD *)(v14 + 184) + 8LL),
      *(_QWORD *)(v14 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v14 + 184) + 8, *(_QWORD *)(v14 + 184), 329097LL);
  }
  v51 = a5 + 2;
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v14 + 280), &FileOffset, v13, *(_DWORD *)(a1 + 12) & 1, a5 + 2) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
  v15 = (char *)*a5;
  v53 = (LARGE_INTEGER *)a5[1];
  v47 = (_DWORD)v15 - (_DWORD)v53;
  v16 = v15[9];
  v49 = (unsigned __int16 *)(v15 + 32);
  if ( !v16 )
    v49 = (unsigned __int16 *)(v15 + 32);
  v17 = (NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v48) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v56 = Source1;
  if ( v17 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 0x4146744Eu);
    v56 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v17);
  NtfsBuildMappingPairs(a1, a2 + 400, *((_QWORD *)v15 + 2), &v48, PoolWithTag);
  v44 = *v49;
  v19 = RtlCompareMemory(PoolWithTag, &v15[*v49], v17);
  v57 = v19;
  v20 = (unsigned int)(v19 + v44);
  v45 = v20;
  LODWORD(v49) = v20;
  v21 = *(_QWORD *)(a2 + 184);
  v22 = *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL);
  if ( a5[6] )
    v23 = *((unsigned int *)a5[4] + 4);
  else
    v23 = *(unsigned int *)(v21 + 8);
  v24 = (unsigned int)v20;
  v25 = v17 - v19;
  LODWORD(Size) = v25;
  Src = &PoolWithTag[v19];
  v26 = NtfsWriteLog(
          a1,
          *(_QWORD *)(v55 + 48),
          *v51,
          9,
          (__int64 *)Src,
          v25,
          9,
          (__int64 *)&v15[v20],
          *((_DWORD *)v15 + 1) - (int)v20,
          v23 << v22,
          v47,
          v20,
          *(_DWORD *)(v55 + 360));
  v27 = v53;
  v53[1] = v26;
  v51 = (void **)(*(_QWORD *)(a2 + 184) + 8LL);
  v28 = (v25 + v45 + 7) & 0xFFFFFFF8;
  v29 = (char *)v27 + v47;
  memmove(&v29[v28], &v29[*((unsigned int *)v29 + 1)], v27[3].LowPart - *((_DWORD *)v29 + 1) - v47);
  v53[3].LowPart += v28 - *((_DWORD *)v29 + 1);
  *((_DWORD *)v29 + 1) = v28;
  v30 = &v29[v24];
  if ( Src )
    memmove(v30, Src, (unsigned int)Size);
  else
    memset(v30, 0, (unsigned int)Size);
  v31 = &v29[*((unsigned __int16 *)v29 + 16)];
  v32 = &v29[*((unsigned int *)v29 + 1)];
  Src = v32;
  v33 = *((_QWORD *)v29 + 2);
  Size = 0LL;
  v54 = v33;
  v50 = v31;
  while ( v31 < v32 )
  {
    v34 = (unsigned __int8)*v31;
    if ( !(_BYTE)v34 )
      break;
    v35 = v34 & 0xF;
    v36 = v34 >> 4;
    v37 = v31 + 1;
    v31 += (v34 >> 4) + (unsigned int)v35 + 1;
    v50 = v31;
    Size = 0LL;
    if ( v31 > v32 || (unsigned int)v35 > 8 || v36 > 8 || v37[v35 - 1] < 0 )
    {
      if ( a2 )
        v40 = *(_QWORD *)(a2 + 184);
      else
        v40 = 0LL;
      v41 = (int)v51;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 71279, v36, v51, v40, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF50001166FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1166Fu);
      if ( a2 )
        v8 = *(_QWORD *)(a2 + 184);
      NtfsRaiseStatusInternal(a1, -1073741566, v41, v8, 71279LL);
    }
    memmove(&Size, v37, v35);
    v33 += Size;
    v54 = v33;
    v32 = (char *)Src;
  }
  Size = v33 - 1;
  *((_QWORD *)v29 + 3) = v33 - 1;
  if ( a6 )
  {
    v38 = ++v48 << *(_BYTE *)(v55 + 488);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v38 && *(_QWORD *)(a2 + 464) > v38 )
      *(_QWORD *)(a2 + 464) = v38;
    *(_QWORD *)(a2 + 24) = v38;
    if ( *(_QWORD *)(a2 + 40) <= v38 )
      goto LABEL_24;
    v39 = *(_DWORD *)(a2 + 200);
    if ( (v39 & 0x20000) == 0 )
    {
LABEL_33:
      *(_QWORD *)(a2 + 40) = v38;
LABEL_24:
      if ( *(_QWORD *)(a2 + 32) > v38 )
        *(_QWORD *)(a2 + 32) = v38;
      if ( v38 < *(_QWORD *)(a2 + 464) && (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0) )
        *(_QWORD *)(a2 + 464) = v38;
      goto LABEL_52;
    }
    v42 = *(_QWORD *)(a2 + 464);
    if ( v42 >= v38 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v38 )
        goto LABEL_33;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v43 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v43 < v42 )
          *(_QWORD *)(a2 + 464) = v43;
        goto LABEL_33;
      }
    }
    *(_QWORD *)(a2 + 464) = v38;
    goto LABEL_33;
  }
LABEL_52:
  if ( PoolWithTag != Source1 )
    ExFreePoolWithTag(PoolWithTag, 0);
}
