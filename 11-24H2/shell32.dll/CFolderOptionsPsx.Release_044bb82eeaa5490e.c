/*
 * XREFs of ?Release@CFolderOptionsPsx@@UEAAKXZ
 * Callers:
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?PropCallback@CFolderOptionsPsx@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 *     ?Release@CFolderOptionsPsx@@W7EAAKXZ
 *     ?Release@CFolderOptionsPsx@@WBA@EAAKXZ
 *     CFolderOptionsPsx_CreateInstance
 * Callees:
 *     ??_ECFolderOptionsPsx@@EEAAPEAXI@Z
 */

__int64 __fastcall CFolderOptionsPsx::Release(CFolderOptionsPsx *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CFolderOptionsPsx::`vector deleting destructor'(this, 1);
  }
  return v1;
}
