/*
 * XREFs of ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x180153CE0
 * Callers:
 *     <none>
 * Callees:
 *     FindNextFileW @ 0x180094CA0 (FindNextFileW.c)
 */

ULONG __fastcall Common::DirectoryTreeWalker::DefaultFindNextCallback(void *a1, void *a2, struct _WIN32_FIND_DATAW *a3)
{
  if ( FindNextFileW(a2, a3) )
    return 0;
  else
    return NtCurrentTeb()->LastErrorValue;
}
