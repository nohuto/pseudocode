/*
 * XREFs of ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x180531380
 * Callers:
 *     SetLocationDefaultSaveProperty @ 0x180533390 (SetLocationDefaultSaveProperty.c)
 * Callees:
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180531174 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 */

const PROPERTYKEY *__fastcall GetDefaultSaveLocationPropertyKey(int a1, struct ILibraryDescription *a2)
{
  if ( a1 == 2 || a1 == 1 && DoesCurrentUserOwnLibrary(a2) )
    return &PKEY_IsDefaultSaveLocation;
  else
    return &PKEY_IsDefaultNonOwnerSaveLocation;
}
