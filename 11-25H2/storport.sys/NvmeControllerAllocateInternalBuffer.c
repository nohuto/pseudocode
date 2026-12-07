/*
 * XREFs of NvmeControllerAllocateInternalBuffer
 * Callers:
 *     NvmeAdapterStorMQAddController
 *     NvmeControllerEssentialInitialize
 * Callees:
 *     memset_0
 *     NvmeControllerAllocateInternalBufferAllocation
 */

__int64 __fastcall NvmeControllerAllocateInternalBuffer(PHYSICAL_ADDRESS *a1, __int64 a2)
{
  __int64 result; // rax
  void *QuadPart; // rbx
  unsigned __int64 v5; // rcx
  PHYSICAL_ADDRESS v6; // rax

  result = NvmeControllerAllocateInternalBufferAllocation(a1[16].QuadPart, a1, a2);
  if ( (int)result >= 0 )
  {
    QuadPart = (void *)a1[203].QuadPart;
    memset_0(QuadPart, 0, 0x2000uLL);
    v5 = ((unsigned __int64)QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v6.QuadPart = v5 + a1[204].QuadPart - (_QWORD)QuadPart;
    a1[139].QuadPart = v5;
    a1[140] = v6;
    return 0LL;
  }
  else
  {
    a1[149].LowPart = 38;
  }
  return result;
}
