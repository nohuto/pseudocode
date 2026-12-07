/*
 * XREFs of MiInitializePhysicalMemoryBlocks
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeQueryPerformanceCounter
 *     MiComputeNodeMemory
 *     MiConvertInitialMemoryBlock
 *     MiCreateNodeLists
 *     MiCreatePfnBitMaps
 *     MiMarkLargePageRanges
 *     MmInitializeMemoryLimits
 *     MxInstallMoreMemory
 */

LARGE_INTEGER __fastcall MiInitializePhysicalMemoryBlocks(__int64 a1)
{
  signed __int64 i; // rax
  __int64 v3; // rcx
  bool v4; // cl
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int *v7; // rsi
  LARGE_INTEGER result; // rax
  _BYTE v9[48]; // [rsp+20h] [rbp-48h] BYREF

  for ( i = 0LL; i < 47; ++i )
  {
    v4 = 1;
    if ( (unsigned __int64)i <= 0x2C )
    {
      v3 = 0x15C5C0C00048LL;
      if ( _bittest64(&v3, i) )
      {
        v4 = 0;
      }
    }
    v9[i] = v4;
  }
  v5 = MmInitializeMemoryLimits(a1, (__int64)v9);
  v6 = v5;
  if ( !v5 )
  {
    MxInstallMoreMemory(17);
  }
  v7 = (unsigned int *)MiConvertInitialMemoryBlock((__int64)&MiSystemPartition, (__int64)v5);
  ExFreePoolWithTag(v6, 0);
  qword_140E38EA0 = MiCreateNodeLists((__int64)&MiSystemPartition, (__int64)v7);
  if ( !qword_140E38EA0 )
  {
    MxInstallMoreMemory(19);
  }
  MiComputeNodeMemory(&MiSystemPartition, 1);
  qword_141009858 = KeQueryPerformanceCounter(0LL).QuadPart;
  *(_QWORD *)&KeNumberProcessorsGroup0[1] = v7;
  if ( !(unsigned int)MiCreatePfnBitMaps((__int64)&MiSystemPartition, v7) )
  {
    MxInstallMoreMemory(22);
  }
  qword_141009860 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiMarkLargePageRanges(a1);
  result = KeQueryPerformanceCounter(0LL);
  qword_141009868 = result.QuadPart;
  return result;
}
