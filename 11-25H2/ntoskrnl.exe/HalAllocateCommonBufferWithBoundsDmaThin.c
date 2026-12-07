/*
 * XREFs of HalAllocateCommonBufferWithBoundsDmaThin
 * Callers:
 *     <none>
 * Callees:
 *     HalpAllocateCommonBufferDmaThin
 */

_RTL_BALANCED_NODE *__fastcall HalAllocateCommonBufferWithBoundsDmaThin(
        __int64 a1,
        PHYSICAL_ADDRESS *a2,
        PHYSICAL_ADDRESS *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        NODE_REQUIREMENT IdealNode,
        PHYSICAL_ADDRESS *a8)
{
  PHYSICAL_ADDRESS *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  _RTL_BALANCED_NODE *v12; // [rsp+60h] [rbp+8h] BYREF

  v8 = a8;
  v9 = *(_QWORD *)(a1 + 512);
  v10 = 0LL;
  v12 = 0LL;
  if ( (int)HalpAllocateCommonBufferDmaThin(v9, a2, a3, a4, a5, a6, IdealNode, a8, &v12) >= 0 )
  {
    return v12;
  }
  v8->QuadPart = 0LL;
  return (_RTL_BALANCED_NODE *)v10;
}
