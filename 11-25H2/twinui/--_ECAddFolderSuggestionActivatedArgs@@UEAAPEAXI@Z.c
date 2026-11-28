/*
 * XREFs of ??_ECAddFolderSuggestionActivatedArgs@@UEAAPEAXI@Z @ 0x18035289C
 * Callers:
 *     ??_ECAddFolderSuggestionActivatedArgs@@WBI@EAAPEAXI@Z @ 0x1803525F0 (--_ECAddFolderSuggestionActivatedArgs@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAddFolderSuggestionActivatedArgs@@UEAA@XZ @ 0x1803520AC (--1CAddFolderSuggestionActivatedArgs@@UEAA@XZ.c)
 */

CAddFolderSuggestionActivatedArgs *__fastcall CAddFolderSuggestionActivatedArgs::`vector deleting destructor'(
        CAddFolderSuggestionActivatedArgs *this,
        char a2)
{
  CAddFolderSuggestionActivatedArgs::~CAddFolderSuggestionActivatedArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
