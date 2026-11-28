/*
 * XREFs of IppAllocatePathUnderLock @ 0x1400F1C78
 * Callers:
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     PplAllocateFromLookasideListProcessor @ 0x1400288C0 (PplAllocateFromLookasideListProcessor.c)
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     IppPathSetStartOrContinueTimer @ 0x140044388 (IppPathSetStartOrContinueTimer.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IpRssComputeToeplitzHash @ 0x1400F1FA4 (IpRssComputeToeplitzHash.c)
 *     IppPathRandomizeIdentifiers @ 0x1400F2150 (IppPathRandomizeIdentifiers.c)
 *     IppSetRouteInPath @ 0x1400F2310 (IppSetRouteInPath.c)
 *     IppPrunePathSetUnderLock @ 0x14013DFEC (IppPrunePathSetUnderLock.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppAllocatePathUnderLock(
        __int64 a1,
        int a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  int LockArray_high; // ebp
  PVOID v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rdx
  unsigned __int64 v16; // rbp
  int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // r9
  _QWORD *v20; // rdx
  _QWORD *v21; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = PplAllocateFromLookasideListProcessor(
          *(_QWORD *)(*(_QWORD *)(a1 + 40) + 20160LL),
          (unsigned __int16)LockArray_high);
  v14 = (__int64)v12;
  if ( v12 )
  {
    memset(v12, 0, 0xD8uLL);
    *(_QWORD *)(v14 + 88) = 1LL;
    IppReferencePath(v14);
    *(_DWORD *)(v14 + 100) = 1634758729;
    *(_WORD *)(v14 + 208) = LockArray_high;
    CarAcquireCacheAwareReference(*(_QWORD *)(a4 + 32), 1);
    *(_QWORD *)v14 = a4;
    *(_QWORD *)(v14 + 16) = v14 + 216;
    *(_DWORD *)(v14 + 12) = IpRssComputeToeplitzHash(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL),
                              **(_QWORD **)(a4 + 16),
                              a3);
    memmove(*(void **)(v14 + 16), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    *(_DWORD *)(v14 + 8) = IppGetScopeId(*(_DWORD **)(a4 + 8), *(IN_ADDR **)(v14 + 16));
    *(_DWORD *)(v14 + 40) = a2;
    v15 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v16 = (v15 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v15) >> 1)) >> 8;
    *(_DWORD *)(v14 + 108) = v16 - 2;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      IppReferenceNeighborEx(a5, 1);
    }
    *(_QWORD *)(v14 + 192) = a5;
    if ( *(_DWORD *)a5 == 1701736521 )
      v17 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 92LL);
    else
      v17 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19732LL) != 0 ? 0xFFFF : 1500;
    *(_DWORD *)(v14 + 112) = v17;
    *(_DWORD *)(v14 + 116) = 0;
    *(_DWORD *)(v14 + 24) = a7;
    *(_DWORD *)(v14 + 32) = v16 - 1;
    *(_DWORD *)(v14 + 28) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 160));
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 136));
    *(_BYTE *)(v14 + 96) = 1;
    IppPathRandomizeIdentifiers(v14, a1);
    if ( a6 && _InterlockedIncrement64((volatile signed __int64 *)(a6 + 32)) <= 1 )
      __fastfail(0xEu);
    IppSetRouteInPath(v14, a6);
    v18 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *(_QWORD *)(v14 + 16),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v14 + 48),
      v18 | 0x80000000LL,
      0LL);
    v20 = *(_QWORD **)(a1 + 1224);
    v21 = (_QWORD *)(v14 + 72);
    if ( *v20 != a1 + 1216 )
      __fastfail(3u);
    *v21 = a1 + 1216;
    *(_QWORD *)(v14 + 80) = v20;
    *v20 = v21;
    *(_QWORD *)(a1 + 1224) = v21;
    if ( *(_DWORD *)(a1 + 1196) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1156)) )
      IppPrunePathSetUnderLock(a1, a1 + 832, 2LL);
    RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), 110, 90, v19, 0x80u);
    IppPathSetStartOrContinueTimer((_DWORD *)(a1 + 832), v16, 1);
    return v14;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v13,
        L"path (IPNG)");
    return 0LL;
  }
}
