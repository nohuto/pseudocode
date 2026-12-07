/*
 * XREFs of rimUserMemAllocNodeAlloc
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall rimUserMemAllocNodeAlloc(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return Win32AllocPoolZInitImpl(256LL, ByteSize, 1701672274LL);
}
