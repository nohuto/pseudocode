/*
 * XREFs of MiProtectLargeKernelHalRange
 * Callers:
 *     MiProtectKernelCfgData
 * Callees:
 *     MiComputeDriverProtection
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetLargePteAddress
 *     MiGetProcessorFlushList
 *     MiGetPteAddress
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiReleaseProcessorFlushList
 *     MiRestrictSystemCodeProtection
 *     MiRewritePteWithLockBit
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiProtectLargeKernelHalRange(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 *ProcessorFlushList; // rdi
  unsigned int v6; // r12d
  unsigned __int64 v7; // r10
  unsigned __int64 LargePteAddress; // rsi
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // r13
  unsigned __int64 PteAddress; // rbp
  _KPROCESS *AnyMultiplexedVm; // r14
  int v13; // r15d
  unsigned __int64 v14; // rbx
  int v15; // eax
  ULONG_PTR ValidPte; // rax
  unsigned __int8 v18; // [rsp+30h] [rbp-38h]

  ProcessorFlushList = 0LL;
  v6 = MiComputeDriverProtection(a3);
  LargePteAddress = MiGetLargePteAddress(v7, 1u);
  v10 = MiGetLargePteAddress(v9, 1u);
  PteAddress = 0LL;
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  v18 = MiLockWorkingSetShared(AnyMultiplexedVm);
  if ( LargePteAddress < v10 )
  {
    v13 = a4 & 1;
    do
    {
      if ( !PteAddress || (LargePteAddress & 0xFFF) == 0 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        if ( PteAddress )
        {
          MiUnlockPageTable((__int64)AnyMultiplexedVm, PteAddress);
        }
        PteAddress = MiGetPteAddress(LargePteAddress);
        MiLockNestedPageTable((__int64)AnyMultiplexedVm, PteAddress);
      }
      v14 = *(_QWORD *)LargePteAddress;
      if ( v13 )
      {
        v15 = MiRestrictSystemCodeProtection(*(_QWORD *)LargePteAddress, v6);
      }
      else
      {
        v15 = v6;
      }
      ValidPte = MiMakeValidPte(LargePteAddress, (v14 >> 12) & 0xFFFFFFFFFFLL, v15 | 0xA4000000);
      MiRewritePteWithLockBit((__int64)AnyMultiplexedVm, 0, (volatile __int64 *)LargePteAddress, ValidPte);
      if ( !ProcessorFlushList )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        MiInitializeTbFlushList(
          (__int64)ProcessorFlushList,
          (__int64)AnyMultiplexedVm,
          *((_DWORD *)ProcessorFlushList + 3),
          0,
          32);
      }
      MiInsertLargeTbFlushEntry((__int64)ProcessorFlushList, 1, LargePteAddress);
      LargePteAddress += 8LL;
    }
    while ( LargePteAddress < v10 );
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
    }
  }
  MiUnlockPageTable((__int64)AnyMultiplexedVm, PteAddress);
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v18);
  return 0LL;
}
