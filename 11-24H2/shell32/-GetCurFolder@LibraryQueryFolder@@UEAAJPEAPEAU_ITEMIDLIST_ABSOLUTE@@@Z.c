/*
 * XREFs of ?GetCurFolder@LibraryQueryFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BD0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall LibraryQueryFolder::GetCurFolder(LibraryQueryFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 11);
  if ( v2 )
    return SHILClone(v2, a2);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x127,
    (int)"shell\\shell32\\libraryqueryfolder.h",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
