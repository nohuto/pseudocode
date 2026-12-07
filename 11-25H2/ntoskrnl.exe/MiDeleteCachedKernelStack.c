/*
 * XREFs of MiDeleteCachedKernelStack
 * Callers:
 *     MiAdjustCachedStacks
 *     MiPruneCachedStackList
 * Callees:
 *     KeBugCheckEx
 *     MiDeleteKernelStackPages
 *     MiReleasePtes
 */

char __fastcall MiDeleteCachedKernelStack(ULONG *a1, __int64 a2)
{
  ULONG_PTR v2; // r9
  ULONG_PTR v3; // rdx
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx

  v2 = *(_QWORD *)(a2 - 16);
  v3 = a2 - 4080;
  if ( v2 != (qword_140E37780 ^ v3) )
  {
    KeBugCheckEx(0x1Au, 0x3470uLL, v3, v2, qword_140E37780 ^ v3);
  }
  if ( *(_DWORD *)(v3 + 4088) == 2 )
  {
    v4 = (unsigned __int64)(unsigned int)KeXStateStackSize >> 12;
  }
  else
  {
    v4 = (unsigned __int8)byte_140E36124;
  }
  v5 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL - 8 * v4;
  MiDeleteKernelStackPages(a1, v5, v4, 5, 0LL);
  return MiReleasePtes((__int64)&unk_140E36060, v5, v4 + 1);
}
