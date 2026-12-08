/*
 * XREFs of LdrpResolvePatchDllName
 * Callers:
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpAllocateUnicodeString
 *     LdrpGetBaseNameFromFullName
 *     memmove
 */

__int64 __fastcall LdrpResolvePatchDllName(_WORD *Src, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v7; // ebx
  __int64 result; // rax

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( Src[v3] );
  v7 = 2 * v3;
  result = LdrpAllocateUnicodeString((PUNICODE_STRING)a3, v7);
  if ( (int)result >= 0 )
  {
    memmove(*(void **)(a3 + 8), Src, v7 + 2LL);
    *(_WORD *)a3 = v7;
    if ( a2 )
    {
      LdrpGetBaseNameFromFullName((UNICODE_STRING *)a3, (UNICODE_STRING *)a2);
    }
    return 0LL;
  }
  return result;
}
