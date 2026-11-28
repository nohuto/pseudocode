/*
 * XREFs of ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015A8B0
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileExW @ 0x18007E1A0 (FindFirstFileExW.c)
 */

ULONG __fastcall Common::DirectoryTreeWalker::DefaultFindFirstCallback(
        void *a1,
        unsigned __int16 *a2,
        void **a3,
        struct _WIN32_FIND_DATAW *a4)
{
  HANDLE FirstFile; // rax

  FirstFile = FindFirstFileExW(a2, FindExInfoStandard, a4, FindExSearchNameMatch, 0LL, 0);
  if ( FirstFile == (HANDLE)-1LL )
    return NtCurrentTeb()->LastErrorValue;
  *a3 = FirstFile;
  return 0;
}
