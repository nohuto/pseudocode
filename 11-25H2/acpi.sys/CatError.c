/*
 * XREFs of CatError
 * Callers:
 *     AMLIAddNamespaceOverride
 * Callees:
 *     AMLIDebugger
 *     ConPrintf
 *     RtlStringCchCatA
 *     RtlStringCchVPrintfA
 */

ULONG CatError(const char *a1, ...)
{
  __int64 v1; // rax
  ULONG result; // eax
  __int64 v3; // rcx
  va_list argList; // [rsp+58h] [rbp+10h] BYREF

  va_start(argList, a1);
  RtlStringCchCatA(pszDest, 0x100uLL, "\n");
  v1 = -1LL;
  do
  {
    ++v1;
  }
  while ( pszDest[v1] );
  RtlStringCchVPrintfA(&pszDest[v1], 256 - v1, a1, argList);
  ConPrintf(pszDest);
  result = ConPrintf("\n");
  if ( (gDebugger & 0x4000) != 0 )
  {
    return AMLIDebugger(v3);
  }
  return result;
}
