/*
 * XREFs of PsGetSiloIdentifier
 * Callers:
 *     NtQueryInformationProcess
 *     ObCreateSiloRootDirectory
 *     ObGetSiloRootDirectoryPath
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetSiloIdentifier(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return *(unsigned int *)(a1 + 1468);
  }
  return result;
}
