/*
 * XREFs of ?GetClassID@LibraryQueryFolder@@UEAAJPEAU_GUID@@@Z @ 0x180464DF0
 * Callers:
 *     ?GetClassID@LibraryQueryFolder@@W7EAAJPEAU_GUID@@@Z @ 0x180464E10 (-GetClassID@LibraryQueryFolder@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LibraryQueryFolder::GetClassID(LibraryQueryFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = GUID_1947ec0a_74e1_4d7b_af91_fac0c34c938d;
  return result;
}
