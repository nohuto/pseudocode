/*
 * XREFs of HalAllocateCommonBufferExV3
 * Callers:
 *     HalAllocateCommonBufferV3
 * Callees:
 *     HalpAllocateDomainCommonBufferInternal
 */

__int64 __fastcall HalAllocateCommonBufferExV3(
        __int64 a1,
        PHYSICAL_ADDRESS *a2,
        int a3,
        _QWORD *a4,
        char a5,
        NODE_REQUIREMENT IdealNode)
{
  __int64 *v7; // r9
  __int64 v9; // [rsp+50h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v10) = 0;
  v9 = 0LL;
  if ( a5 && *(_BYTE *)(a1 + 445) )
  {
    LODWORD(v10) = 1;
    v7 = &v10;
  }
  else
  {
    v7 = 0LL;
  }
  HalpAllocateDomainCommonBufferInternal(
    *(_QWORD *)(a1 + 512),
    0LL,
    a2,
    a3,
    0,
    (MEMORY_CACHING_TYPE *)v7,
    IdealNode,
    a4,
    (_RTL_BALANCED_NODE **)&v9);
  return v9;
}
