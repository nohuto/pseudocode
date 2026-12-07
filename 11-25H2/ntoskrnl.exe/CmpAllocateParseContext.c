/*
 * XREFs of CmpAllocateParseContext
 * Callers:
 *     CmCreateKey
 *     CmOpenKey
 *     CmpParseKey
 * Callees:
 *     CmpAllocatePool
 *     CmpInitializeParseContext
 */

PVOID CmpAllocateParseContext()
{
  PVOID Pool; // rax
  PVOID v1; // rbx

  Pool = CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x1D0uLL, 0x34364D43u);
  v1 = Pool;
  if ( Pool )
  {
    CmpInitializeParseContext((__int64)Pool);
  }
  return v1;
}
