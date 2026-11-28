/*
 * XREFs of PushIndexRoot @ 0x1401AD688
 * Callers:
 *     AddToIndex @ 0x140140E10 (AddToIndex.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsPushIndexRoot @ 0x1401AE1D8 (NtfsPushIndexRoot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_1915978043__private_IsEnabledDeviceUsageNoInline @ 0x14003F540 (Feature_1915978043__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAllocateAttribute @ 0x14013E21C (NtfsAllocateAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     FindMoveableIndexRoot @ 0x14015F640 (FindMoveableIndexRoot.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     GetIndexBuffer @ 0x14020C2E4 (GetIndexBuffer.c)
 */

void __fastcall PushIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // r15d
  _DWORD *PoolWithTag; // rbx
  const UNICODE_STRING *v8; // r15
  void *v9; // rcx
  __int64 v10; // r15
  unsigned int *v11; // r12
  unsigned int v12; // r13d
  int v13; // r9d
  unsigned int v14; // edx
  LARGE_INTEGER v15; // rax
  signed __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // edx
  signed __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  size_t Size; // [rsp+28h] [rbp-1E0h]
  size_t Sizea; // [rsp+28h] [rbp-1E0h]
  __int64 v26; // [rsp+70h] [rbp-198h]
  __int16 v27; // [rsp+78h] [rbp-190h]
  _BYTE *P; // [rsp+88h] [rbp-180h]
  LARGE_INTEGER *IndexBuffer; // [rsp+90h] [rbp-178h]
  LARGE_MCB Mcb; // [rsp+A0h] [rbp-168h] BYREF
  unsigned int *v31; // [rsp+C0h] [rbp-148h]
  __int64 v32[12]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v33[12]; // [rsp+130h] [rbp-D8h] BYREF
  __int128 v34; // [rsp+190h] [rbp-78h] BYREF
  __int128 v35; // [rsp+1A0h] [rbp-68h]
  __int128 v36; // [rsp+1B0h] [rbp-58h]
  __int64 QuadPart; // [rsp+1C0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v26 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  QuadPart = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v32, 0, 0x58uLL);
  memset(v33, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(a3[12] + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x4946744Eu);
  P = PoolWithTag;
  v27 = *(_WORD *)(*a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(a3[12] + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 7, (__int64)a3);
  v8 = (const UNICODE_STRING *)(a2 + 264);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 184),
         (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
         160,
         (PCUNICODE_STRING)(a2 + 264),
         0LL,
         0,
         0LL,
         0,
         (__int64)v32) )
  {
    if ( (*(_DWORD *)(a2 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v32[0]);
  }
  else
  {
    v17 = *(unsigned int *)(a2 + 736);
    v26 = v17;
    v18 = *(_QWORD *)(a2 + 192);
    v19 = (unsigned int)v17;
    if ( (unsigned int)v17 < *(_DWORD *)(v18 + 356) )
    {
      v17 = *(unsigned int *)(v18 + 356);
      v26 = v17;
      v19 = v17;
    }
    NtfsAllocateAttribute(a1, a2, 0xA0u, (__int64)v8, 0, 1, 1u, v17, 0LL);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v19 && *(_QWORD *)(a2 + 464) > v19 )
      *(_QWORD *)(a2 + 464) = v19;
    *(_QWORD *)(a2 + 24) = v19;
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x20u);
    LODWORD(Sizea) = 8;
    NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 184), 176, v8, &NtfsLarge0, Sizea, 0, 0LL, 1, (char *)v33);
    PoolWithTag = P;
  }
  v9 = *(void **)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64);
  if ( v9 )
  {
    CcUnpinData(v9);
    *(_QWORD *)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64) = 0LL;
  }
  memmove(
    (void *)(a3[12] + 128LL),
    (const void *)(a3[12] + 64LL),
    ((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) - 128);
  v10 = a3[12] + 64LL;
  *(_QWORD *)v10 = 0LL;
  a3[13] += 64LL;
  a3[38] += 64LL;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1);
  v11 = *(unsigned int **)(v10 + 16);
  v31 = v11;
  v12 = PoolWithTag[1] - *PoolWithTag;
  if ( (unsigned int)Feature_1915978043__private_IsEnabledDeviceUsageNoInline() && v12 + *v11 > v11[2] )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1318381,
      v13,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x200141DEDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141DEDu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318381LL);
  }
  memmove((char *)v11 + *v11, (char *)PoolWithTag + (unsigned int)*PoolWithTag, v12);
  *(_QWORD *)(v10 + 24) = (char *)v11 + *(_QWORD *)(v10 - 40) + (int)(*v11 - *PoolWithTag) - *(_QWORD *)(v10 - 48);
  *(LARGE_INTEGER *)(v10 + 32) = IndexBuffer[2];
  v14 = v12 + v11[1];
  v11[1] = v14;
  *((_BYTE *)v11 + 12) = P[12];
  v15 = NtfsWriteLog(
          a1,
          a2,
          *(void **)v10,
          8,
          (__int64 *)IndexBuffer,
          v14 + 24,
          0,
          0LL,
          0,
          IndexBuffer[2].QuadPart << *(_BYTE *)(a2 + 741),
          0,
          0,
          *(_DWORD *)(a2 + 736));
  *(LARGE_INTEGER *)(v10 + 40) = v15;
  IndexBuffer[1] = v15;
  v16 = v26;
  if ( v26 > *(_QWORD *)(a2 + 40) )
  {
    if ( _bittest((const signed __int32 *)(a2 + 200), 9u) )
      v16 = v26;
    v20 = *(_DWORD *)(a2 + 200);
    if ( (v20 & 0x20000) == 0 )
      goto LABEL_40;
    v21 = *(_QWORD *)(a2 + 464);
    if ( v21 >= v16 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v16 )
      {
LABEL_40:
        *(_QWORD *)(a2 + 40) = v16;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_10;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
      {
        if ( (__int64)((v16 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v21 )
        {
          if ( (v20 & 0x200) != 0 )
            v16 = v26;
          *(_QWORD *)(a2 + 464) = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_40;
      }
      if ( (v20 & 0x200) == 0 || v21 == v16 )
      {
LABEL_39:
        *(_QWORD *)(a2 + 464) = v16;
        goto LABEL_40;
      }
    }
    else if ( (v20 & 0x200) == 0 )
    {
      goto LABEL_39;
    }
    v16 = v26;
    goto LABEL_39;
  }
LABEL_10:
  if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
    LODWORD(v34) = 0;
  else
    LODWORD(v34) = *(_DWORD *)(a2 + 680);
  DWORD1(v34) = *(_DWORD *)(a2 + 688);
  DWORD2(v34) = *(_DWORD *)(a2 + 736);
  BYTE12(v34) = *(_BYTE *)(a2 + 740);
  LODWORD(v35) = 16;
  *(_QWORD *)((char *)&v35 + 4) = 0x2800000028LL;
  BYTE12(v35) |= 1u;
  WORD4(v36) = 24;
  WORD6(v36) = 3;
  QuadPart = IndexBuffer[2].QuadPart;
  NtfsCleanupAttributeContext(QuadPart, a3);
  memset(a3, 0, 0x58uLL);
  LODWORD(Size) = 56;
  NtfsCreateAttributeWithValue(
    a1,
    *(_QWORD *)(a2 + 184),
    144,
    (const UNICODE_STRING *)(a2 + 264),
    &v34,
    Size,
    v27,
    0LL,
    1,
    (char *)a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(_QWORD *)(v10 - 40) = *(_QWORD *)(v10 - 48) + **(unsigned int **)(v10 - 48);
  ExFreePoolWithTag(P, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v22, v32);
  NtfsCleanupAttributeContext(v23, v33);
}
