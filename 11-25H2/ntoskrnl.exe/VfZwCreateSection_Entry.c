/*
 * XREFs of VfZwCreateSection_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

__int64 __fastcall VfZwCreateSection_Entry(ULONG_PTR *a1)
{
  __int64 result; // rax

  result = ViZwShouldCheck();
  if ( (_DWORD)result )
  {
    ViZwCheckVirtualAddress(a1[6], *a1);
    ViZwCheckObjectAttributes(a1[4], *a1);
    return ViZwCheckVirtualAddress(a1[3], *a1);
  }
  return result;
}
