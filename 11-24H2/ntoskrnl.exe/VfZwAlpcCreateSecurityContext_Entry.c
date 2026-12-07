/*
 * XREFs of VfZwAlpcCreateSecurityContext_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

__int64 VfZwAlpcCreateSecurityContext_Entry()
{
  __int64 result; // rax
  ULONG_PTR *v1; // r8

  result = ViZwShouldCheck();
  if ( (_DWORD)result )
  {
    return ViZwCheckVirtualAddress(v1[1], *v1);
  }
  return result;
}
