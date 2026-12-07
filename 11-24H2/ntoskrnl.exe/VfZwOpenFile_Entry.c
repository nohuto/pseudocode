/*
 * XREFs of VfZwOpenFile_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

__int64 __fastcall VfZwOpenFile_Entry(ULONG_PTR *a1)
{
  __int64 result; // rax

  result = ViZwShouldCheck();
  if ( (_DWORD)result )
  {
    ViZwCheckVirtualAddress(a1[5], *a1);
    ViZwCheckObjectAttributes(a1[3], *a1);
    return ViZwCheckVirtualAddress(a1[2], *a1);
  }
  return result;
}
