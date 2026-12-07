/*
 * XREFs of NtfsRepairRecoverOrphanFile
 * Callers:
 *     NtfsProcessRepairVerbConnect
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIndexContext
 *     NtfsCreateAttributeWithValue
 *     NtfsFindHighestIndexEntry
 *     NtfsInitializeIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 */

__int64 __fastcall NtfsRepairRecoverOrphanFile(
        _LIST_ENTRY *a1,
        __int64 a2,
        _CC_FILE_SIZES *a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v8; // ebx
  PVOID v9; // rdi
  __int64 v10; // r12
  char v11; // al
  unsigned int v12; // r8d
  unsigned __int16 *v13; // r8
  unsigned int i; // edx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // rdx
  _WORD *v18; // r8
  unsigned int j; // edx
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 v23; // rcx
  size_t Size; // [rsp+28h] [rbp-2C0h]
  char v26; // [rsp+50h] [rbp-298h]
  PVOID Bcb; // [rsp+68h] [rbp-280h] BYREF
  __int64 PoolWithTag; // [rsp+70h] [rbp-278h]
  int *p_Src; // [rsp+78h] [rbp-270h]
  int v31[2]; // [rsp+80h] [rbp-268h]
  __int64 v32; // [rsp+88h] [rbp-260h] BYREF
  int v33; // [rsp+90h] [rbp-258h]
  unsigned __int16 *v34; // [rsp+98h] [rbp-250h]
  _DWORD *v35; // [rsp+A0h] [rbp-248h]
  _LIST_ENTRY *v36; // [rsp+A8h] [rbp-240h]
  _QWORD v37[12]; // [rsp+B0h] [rbp-238h] BYREF
  _QWORD v38[46]; // [rsp+110h] [rbp-1D8h] BYREF
  int Src; // [rsp+280h] [rbp-68h] BYREF
  int v40; // [rsp+284h] [rbp-64h]
  _DWORD v41[2]; // [rsp+298h] [rbp-50h] BYREF

  *(_QWORD *)v31 = a2;
  v36 = a1;
  v8 = 0;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = 0LL;
  v32 = 0LL;
  memset(v38, 0, sizeof(v38));
  v26 = 0;
  memset(v37, 0, 0x58uLL);
  if ( *a4 )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    NtfsFindHighestIndexEntry(a1, a3, &Bcb, &v32);
    v10 = v32;
    if ( v32 )
    {
      v11 = *(_BYTE *)(v32 + 80);
      if ( v11 )
      {
        if ( v11 != 16 )
        {
          *a4 = 0;
          *(_QWORD *)(a5 + 96) |= 0x2000000000000uLL;
          *(_QWORD *)(a6 + 112) |= 0x20000000040uLL;
          v8 = 1073743879;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 3026590;
            goto LABEL_7;
          }
          goto LABEL_8;
        }
        v13 = (unsigned __int16 *)(v32 + 90);
        v34 = (unsigned __int16 *)(v32 + 90);
        for ( i = 4; i < 0xC; ++i )
        {
          v15 = *v13++ - 48;
          v34 = v13;
          if ( v15 > 9 )
          {
            v15 -= 7;
          }
          if ( v15 > 0xF )
          {
            *a4 = 0;
            *(_QWORD *)(a5 + 96) |= 0x2000000000000uLL;
            *(_QWORD *)(a6 + 112) |= 0x20000000040uLL;
            v8 = 1073743879;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_8;
            }
            v12 = 3026637;
            goto LABEL_7;
          }
          *a4 = v15 + 16 * *a4;
        }
      }
    }
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
LABEL_19:
    if ( *a4 == -1 )
    {
      *(_QWORD *)(a5 + 96) |= 0x1000000000000uLL;
      *(_QWORD *)(a6 + 112) |= 0x40000040uLL;
      v8 = -1073739762;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 3026666;
LABEL_7:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v12);
      }
LABEL_8:
      v9 = Bcb;
      goto LABEL_37;
    }
    v16 = *a4 + 1;
    *a4 = v16;
    v17 = *(_QWORD *)v31;
    if ( (*(_DWORD *)(*(_QWORD *)v31 + 4LL) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 2, *(__int64 *)v31, 0LL, 0LL);
      v16 = *a4;
      v17 = *(_QWORD *)v31;
    }
    if ( (*(_DWORD *)(v17 + 176) & 0x10000000) != 0 )
    {
      Src = 6881380;
      v40 = 6226034;
    }
    else
    {
      Src = 6881382;
      v40 = 6619244;
    }
    v41[0] = 6488110;
    v41[1] = 7012456;
    v18 = v41;
    v35 = v41;
    for ( j = 4; j < 0xC; ++j )
    {
      v35 = --v18;
      *v18 = HexTable[v16 & 0xF];
      v16 >>= 4;
    }
    LODWORD(PoolWithTag) = 2097184;
    p_Src = &Src;
    PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x62uLL, 'HFtN');
    memset((void *)PoolWithTag, 0, 0x62uLL);
    v20 = PoolWithTag;
    *(_QWORD *)PoolWithTag = *(_QWORD *)(a3[7].ValidDataLength.QuadPart + 8);
    *(_BYTE *)(v20 + 64) = 16;
    memmove((void *)(v20 + 66), &Src, 0x20uLL);
    NtfsInitializeIndexContext((char *)v38);
    v26 = 1;
    FindFirstIndexEntry((__int64)a1, (__int64)a3, PoolWithTag, (__int64)v38);
    v33 = 0;
    if ( (int)FindNextIndexEntry2(a1, (__int64)a3, PoolWithTag, (__int64)v38, 0, 0LL) < 0 )
    {
      break;
    }
    if ( v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E2F61u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, 0LL, a3[7].ValidDataLength.QuadPart, 3026785LL);
    }
    NtfsCleanupIndexContext((__int64)a1, (__int64)v38);
    v26 = 0;
  }
  v21 = *(_QWORD *)v31;
  v22 = PoolWithTag;
  *(_OWORD *)(PoolWithTag + 8) = *(_OWORD *)(*(_QWORD *)v31 + 128LL);
  *(_OWORD *)(v22 + 24) = *(_OWORD *)(v21 + 144);
  *(_OWORD *)(v22 + 40) = *(_OWORD *)(v21 + 160);
  *(_QWORD *)(v22 + 56) = *(_QWORD *)(v21 + 176);
  memset(v37, 0, 0x58uLL);
  LODWORD(Size) = 2 * *(unsigned __int8 *)(PoolWithTag + 64) + 66;
  NtfsCreateAttributeWithValue(
    (__int64)a1,
    v21,
    48,
    0LL,
    (void *)PoolWithTag,
    Size,
    0,
    a3[7].ValidDataLength.QuadPart + 8,
    1,
    (char *)v37);
  NtfsCleanupAttributeContext(v23, v37);
  NtfsAddIndexEntry(
    (__int64)a1,
    (__int64)a3,
    PoolWithTag,
    2 * *(unsigned __int8 *)(PoolWithTag + 64) + 66,
    (_QWORD *)(v21 + 8),
    v38,
    0LL);
  *(_DWORD *)(a5 + 12) |= 1u;
  *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
  *(_QWORD *)(a6 + 112) |= 0x400uLL;
  NtfsRepairCheckpointCurrentTransaction((__int64)a1, a6, a5);
  ++*(_WORD *)(v21 + 188);
  ++*(_WORD *)(v21 + 190);
LABEL_37:
  if ( v9 )
  {
    CcUnpinData(v9);
  }
  if ( v26 )
  {
    NtfsCleanupIndexContext((__int64)a1, (__int64)v38);
  }
  return v8;
}
