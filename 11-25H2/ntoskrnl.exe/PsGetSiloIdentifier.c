/*
 * XREFs of PsGetSiloIdentifier
 * Callers:
 *     NtQueryInformationProcess
 *     ObCreateSiloRootDirectory
 *     ObGetSiloRootDirectoryPath
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetSiloIdentifier(PESILO a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return a1->JobId;
  }
  return result;
}
