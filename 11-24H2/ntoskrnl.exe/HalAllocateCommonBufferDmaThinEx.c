/*
 * XREFs of HalAllocateCommonBufferDmaThinEx
 * Callers:
 *     HalAllocateCommonBufferDmaThin
 * Callees:
 *     HalpAllocateCommonBufferDmaThin
 */

_RTL_BALANCED_NODE *__fastcall HalAllocateCommonBufferDmaThinEx(
        __int64 a1,
        PHYSICAL_ADDRESS *a2,
        int a3,
        PHYSICAL_ADDRESS *a4,
        char a5,
        NODE_REQUIREMENT IdealNode)
{
  __int64 v6; // rbx
  MEMORY_CACHING_TYPE *v8; // r9
  _RTL_BALANCED_NODE *v10; // [rsp+50h] [rbp-18h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0LL;
  v11 = 0;
  v10 = 0LL;
  if ( a5 && *(_BYTE *)(a1 + 445) )
  {
    v11 = 1;
    v8 = (MEMORY_CACHING_TYPE *)&v11;
  }
  else
  {
    v8 = 0LL;
  }
  if ( (int)HalpAllocateCommonBufferDmaThin(*(_QWORD *)(a1 + 512), 0LL, a2, a3, 0, v8, IdealNode, a4, &v10) >= 0 )
  {
    return v10;
  }
  a4->QuadPart = 0LL;
  return (_RTL_BALANCED_NODE *)v6;
}
