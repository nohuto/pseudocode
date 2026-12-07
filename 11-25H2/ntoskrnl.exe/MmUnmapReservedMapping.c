/*
 * XREFs of MmUnmapReservedMapping
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     EtwpSavePersistedLogger
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReleaseBufferMappings
 *     HalpDmaSyncMapBuffers
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     PnprCopyReservedMapping
 *     PnprMapPhysicalPages
 *     PnprSwap
 *     PspIumFreePhysicalPages
 *     SmFpFree
 *     SmKmUnlockMdl
 *     sub_14051A3E0
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KeBugCheckEx
 *     MiReleaseSpinLockShared
 *     MiRetardMdl
 *     MiUnmapMdlCommon
 */

void __stdcall MmUnmapReservedMapping(PVOID BaseAddress, ULONG PoolTag, PMDL MemoryDescriptorList)
{
  ULONG_PTR v3; // r14
  ULONG_PTR v5; // rsi
  ULONG_PTR BugCheckParameter4; // rbp
  KIRQL v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  ULONG_PTR v10; // rcx
  ULONG_PTR v11; // r9
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *i; // rdx

  v3 = PoolTag;
  v5 = (ULONG_PTR)BaseAddress;
  if ( _bittest16(&MemoryDescriptorList->MdlFlags, 9u) )
  {
    v5 = (ULONG_PTR)BaseAddress - (unsigned int)MiRetardMdl((__int64)MemoryDescriptorList);
  }
  BugCheckParameter4 = (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
                      + (unsigned __int64)MemoryDescriptorList->ByteCount
                      + 4095) >> 12;
  if ( KeGetCurrentIrql() == 2 )
  {
    v7 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E36128);
  }
  else
  {
    v7 = ExAcquireSpinLockShared(&dword_140E36128);
  }
  v8 = qword_140E36130;
  v9 = v5 & 0xFFFFFFFFFFFFF000uLL;
  while ( v8 )
  {
    v12 = *(_QWORD *)(v8 + 24);
    if ( v9 < v12 )
    {
      v8 = *(_QWORD *)v8;
    }
    else
    {
      if ( v9 < v12 + (*(_QWORD *)(v8 + 32) << 12) )
      {
        break;
      }
      v8 = *(_QWORD *)(v8 + 8);
    }
  }
  if ( !v8 )
  {
    KeBugCheckEx(0xDAu, 0x106uLL, v5, v3, 2uLL);
  }
  MiReleaseSpinLockShared(&dword_140E36128, v7);
  if ( *(_DWORD *)(v8 + 40) != (_DWORD)v3 )
  {
    KeBugCheckEx(0xDAu, 0x102uLL, v5, v3, BugCheckParameter4);
  }
  if ( (*(_DWORD *)(v8 + 44) & 1) != 0 )
  {
    v11 = *(_QWORD *)(v8 + 32);
    v10 = v11 - ((v5 - *(_QWORD *)(v8 + 24)) >> 12);
  }
  else
  {
    v10 = *(_QWORD *)(v8 + 32);
    v5 = *(_QWORD *)(v8 + 24);
    v11 = v10;
  }
  if ( BugCheckParameter4 > v10 )
  {
    KeBugCheckEx(0xDAu, 0x10AuLL, v5, v11, BugCheckParameter4);
  }
  MiUnmapMdlCommon(v5, 0LL, v3, (__int64)MemoryDescriptorList, BugCheckParameter4);
  if ( (*(_DWORD *)(v8 + 44) & 1) == 0 )
  {
    v13 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    for ( i = (_QWORD *)(v13 + 8 * BugCheckParameter4); (unsigned __int64)i < v13 + 8LL * *(_QWORD *)(v8 + 32); ++i )
    {
      if ( *i )
      {
        KeBugCheckEx(0xDAu, 0x10CuLL, v5, v3, BugCheckParameter4);
      }
    }
  }
  MemoryDescriptorList->MdlFlags &= 0xFFDEu;
  if ( (MemoryDescriptorList->MdlFlags & 4) != 0 )
  {
    MemoryDescriptorList->MappedSystemVa = (char *)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset;
  }
}
