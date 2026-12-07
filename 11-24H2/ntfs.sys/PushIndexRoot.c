/*
 * XREFs of PushIndexRoot
 * Callers:
 *     AddToIndex
 *     FindFirstIndexEntry
 *     NtfsPushIndexRoot
 * Callees:
 *     __security_check_cookie
 *     Feature_1915978043__private_IsEnabledDeviceUsageNoInline
 *     FindMoveableIndexRoot
 *     GetIndexBuffer
 *     memmove
 *     memset
 *     NtfsAllocateAttribute
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     SetFlagInterlocked
 */

void __fastcall PushIndexRoot(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3)
{
  PVOID *v6; // r12
  unsigned int v7; // r15d
  _DWORD *PoolWithTag; // rbx
  __int64 v9; // r15
  void *v10; // rcx
  unsigned int v11; // r13d
  __int64 v12; // r9
  LARGE_INTEGER *v13; // rbx
  unsigned int v14; // edx
  PVOID v15; // r13
  LARGE_INTEGER v16; // rax
  signed __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rbx
  int v22; // edx
  signed __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  size_t Size; // [rsp+28h] [rbp-1E0h]
  size_t Sizea; // [rsp+28h] [rbp-1E0h]
  __int64 v28; // [rsp+70h] [rbp-198h] BYREF
  __int16 v29; // [rsp+78h] [rbp-190h]
  __int64 v30; // [rsp+80h] [rbp-188h]
  PVOID P; // [rsp+88h] [rbp-180h]
  LARGE_INTEGER *IndexBuffer; // [rsp+90h] [rbp-178h]
  unsigned int v33; // [rsp+98h] [rbp-170h]
  _LARGE_MCB Mcb; // [rsp+A0h] [rbp-168h] BYREF
  PVOID *v35; // [rsp+C0h] [rbp-148h]
  __int64 v36[12]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v37[12]; // [rsp+130h] [rbp-D8h] BYREF
  __int128 v38; // [rsp+190h] [rbp-78h] BYREF
  __int128 v39; // [rsp+1A0h] [rbp-68h]
  __int128 v40; // [rsp+1B0h] [rbp-58h]
  __int64 QuadPart; // [rsp+1C0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v6 = 0LL;
  v28 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  QuadPart = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, NonPagedPoolNx);
  memset(v36, 0, 0x58uLL);
  memset(v37, 0, 0x58uLL);
  v7 = *(_DWORD *)(*(_QWORD *)(a3[12] + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7, 'IFtN');
  P = PoolWithTag;
  v29 = *(_WORD *)(*a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(a3[12] + 16LL), v7);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  }
  NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a2 + 184), 7, (__int64)a3);
  v9 = a2 + 264;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v36) )
  {
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, a2, v36[0]);
  }
  while ( 1 )
  {
    v10 = *(void **)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64);
    if ( v10 )
    {
      CcUnpinData(v10);
      *(_QWORD *)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64) = v6;
    }
    memmove(
      (void *)(a3[12] + 128LL),
      (const void *)(a3[12] + 64LL),
      ((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) - 128);
    v9 = a3[12] + 64LL;
    v30 = v9;
    *(_QWORD *)v9 = v6;
    a3[13] += 64LL;
    a3[38] += 64LL;
    IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer((__int64)a1, a2, v9, &v28);
    v6 = *(PVOID **)(v9 + 16);
    v35 = v6;
    v11 = PoolWithTag[1] - *PoolWithTag;
    v33 = v11;
    if ( !(unsigned int)Feature_1915978043__private_IsEnabledDeviceUsageNoInline()
      || v11 + *(_DWORD *)v6 <= *((_DWORD *)v6 + 2) )
    {
      break;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x200141DEDLL,
      v12,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x200141DEDLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141DEDu);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318381LL);
LABEL_17:
    v18 = *(unsigned int *)(a2 + 736);
    v28 = v18;
    v19 = *(_QWORD *)(a2 + 192);
    v20 = *(unsigned int *)(v19 + 356);
    v21 = (unsigned int)v18;
    if ( (unsigned int)v18 < (unsigned int)v20 )
    {
      v18 = *(unsigned int *)(v19 + 356);
      v28 = v18;
      v21 = v20;
    }
    NtfsAllocateAttribute((__int64)a1, a2, 0xA0u, (const UNICODE_STRING *)v9, (__int16)v6, 1, 1u, v18, v6);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v21 && *(_QWORD *)(a2 + 464) > v21 )
    {
      *(_QWORD *)(a2 + 464) = v21;
    }
    *(_QWORD *)(a2 + 24) = v21;
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x20u);
    LODWORD(Sizea) = 8;
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      *(_QWORD *)(a2 + 184),
      176,
      (UNICODE_STRING *)v9,
      &NtfsLarge0,
      Sizea,
      (__int16)v6,
      (__int64)v6,
      1,
      (char *)v37);
    PoolWithTag = P;
  }
  memmove((char *)v6 + *(unsigned int *)v6, (char *)PoolWithTag + (unsigned int)*PoolWithTag, v11);
  *(_QWORD *)(v9 + 24) = (char *)v6 + *(_QWORD *)(v9 - 40) + *(_DWORD *)v6 - *PoolWithTag - *(_QWORD *)(v9 - 48);
  v13 = IndexBuffer;
  *(LARGE_INTEGER *)(v9 + 32) = IndexBuffer[2];
  v14 = v11 + *((_DWORD *)v6 + 1);
  *((_DWORD *)v6 + 1) = v14;
  v15 = P;
  *((_BYTE *)v6 + 12) = *((_BYTE *)P + 12);
  v16 = NtfsWriteLog(
          (__int64)a1,
          a2,
          *(void **)v9,
          8,
          (unsigned __int64 *)&v13->QuadPart,
          v14 + 24,
          0,
          0LL,
          0,
          v13[2].QuadPart << *(_BYTE *)(a2 + 741),
          0,
          0,
          *(_DWORD *)(a2 + 736));
  *(LARGE_INTEGER *)(v9 + 40) = v16;
  v13[1] = v16;
  v17 = v28;
  if ( v28 > *(_QWORD *)(a2 + 40) )
  {
    if ( _bittest((const signed __int32 *)(a2 + 200), 9u) )
    {
      v9 = v30;
      v17 = v28;
    }
    v22 = *(_DWORD *)(a2 + 200);
    if ( (v22 & 0x20000) == 0 )
    {
      goto LABEL_41;
    }
    v23 = *(_QWORD *)(a2 + 464);
    if ( v23 >= v17 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v17 )
      {
LABEL_41:
        *(_QWORD *)(a2 + 40) = v17;
        NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 1);
        goto LABEL_10;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v17 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v23 )
        {
          if ( (v22 & 0x200) != 0 )
          {
            v9 = v30;
            v17 = v28;
          }
          *(_QWORD *)(a2 + 464) = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_41;
      }
      if ( (v22 & 0x200) == 0 || v23 == v17 )
      {
LABEL_40:
        *(_QWORD *)(a2 + 464) = v17;
        goto LABEL_41;
      }
    }
    else if ( (v22 & 0x200) == 0 )
    {
      goto LABEL_40;
    }
    v9 = v30;
    v17 = v28;
    goto LABEL_40;
  }
LABEL_10:
  if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
  {
    LODWORD(v38) = 0;
  }
  else
  {
    LODWORD(v38) = *(_DWORD *)(a2 + 680);
  }
  DWORD1(v38) = *(_DWORD *)(a2 + 688);
  DWORD2(v38) = *(_DWORD *)(a2 + 736);
  BYTE12(v38) = *(_BYTE *)(a2 + 740);
  LODWORD(v39) = 16;
  *(_QWORD *)((char *)&v39 + 4) = 0x2800000028LL;
  BYTE12(v39) |= 1u;
  WORD4(v40) = 24;
  WORD6(v40) = 3;
  QuadPart = IndexBuffer[2].QuadPart;
  NtfsCleanupAttributeContext(QuadPart, a3);
  memset(a3, 0, 0x58uLL);
  LODWORD(Size) = 56;
  NtfsCreateAttributeWithValue(
    (__int64)a1,
    *(_QWORD *)(a2 + 184),
    144,
    (UNICODE_STRING *)(a2 + 264),
    &v38,
    Size,
    v29,
    0LL,
    1,
    (char *)a3);
  FindMoveableIndexRoot((int)a1, a2, a3);
  *(_QWORD *)(v9 - 40) = *(_QWORD *)(v9 - 48) + **(unsigned int **)(v9 - 48);
  ExFreePoolWithTag(v15, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v24, v36);
  NtfsCleanupAttributeContext(v25, v37);
}
