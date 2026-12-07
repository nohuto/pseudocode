/*
 * XREFs of VfZwDeleteFile_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwShouldCheck
 */

__int64 VfZwDeleteFile_Entry()
{
  __int64 result; // rax
  ULONG_PTR *v1; // r8

  result = ViZwShouldCheck();
  if ( (_DWORD)result )
  {
    return ViZwCheckObjectAttributes(v1[1], *v1);
  }
  return result;
}
