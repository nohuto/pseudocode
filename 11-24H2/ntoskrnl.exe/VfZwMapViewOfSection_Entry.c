/*
 * XREFs of VfZwMapViewOfSection_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

__int64 __fastcall VfZwMapViewOfSection_Entry(ULONG_PTR *a1)
{
  __int64 result; // rax

  result = ViZwShouldCheck();
  if ( (_DWORD)result )
  {
    ViZwCheckVirtualAddress(a1[7], *a1);
    ViZwCheckVirtualAddress(a1[4], *a1);
    return ViZwCheckVirtualAddress(a1[3], *a1);
  }
  return result;
}
