/*
 * XREFs of MmFreeSystemCacheReserveView
 * Callers:
 *     CcUninitializePartitionVacbs
 * Callees:
 *     KeBugCheckEx
 *     MiGetPteAddress
 *     MiGetSystemCacheReverseMap
 *     MiReleaseSystemCacheView
 *     PfpPartitionFromParent
 */

void __fastcall MmFreeSystemCacheReserveView(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  __int64 PteAddress; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  __int64 SystemCacheReverseMap; // rax
  ULONG_PTR BugCheckParameter4; // rax
  ULONG_PTR v8; // rcx
  _QWORD *v9; // r8
  ULONG_PTR v10; // r9
  unsigned __int64 v11; // r10

  PteAddress = MiGetPteAddress(a1, a2, a3, a1);
  SystemCacheReverseMap = MiGetSystemCacheReverseMap(v5, v4, PteAddress);
  BugCheckParameter4 = PfpPartitionFromParent(SystemCacheReverseMap);
  if ( (unsigned __int8)(BugCheckParameter4 >> 62) < 2u )
  {
    KeBugCheckEx(0x1Au, 0x784uLL, v8, v10, BugCheckParameter4);
  }
  do
  {
    if ( (*v9 & 1) != 0 || (*v9 & 0x400LL) != 0 )
    {
      KeBugCheckEx(0x1Au, 0x785uLL, v8, v10, 0LL);
    }
    ++v9;
  }
  while ( (unsigned __int64)v9 < v11 );
  MiReleaseSystemCacheView(0LL, v10);
}
