/*
 * XREFs of VfZwSetDriverEntryOrder_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

__int64 VfZwSetDriverEntryOrder_Entry()
{
  __int64 result; // rax
  ULONG_PTR *v1; // r8

  result = ViZwShouldCheck();
  if ( (_DWORD)result )
  {
    return ViZwCheckVirtualAddress(v1[2], *v1);
  }
  return result;
}
