/*
 * XREFs of ?get_LibraryType@CAddFolderSuggestionActivatedArgs@@UEAAJPEAW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x180358B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::get_LibraryType(
        CAddFolderSuggestionActivatedArgs *this,
        enum Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 66);
  return 0LL;
}
