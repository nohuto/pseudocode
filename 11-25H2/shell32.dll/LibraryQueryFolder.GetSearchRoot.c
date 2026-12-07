/*
 * XREFs of ?GetSearchRoot@LibraryQueryFolder@@UEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?GetScopeAndSubQueries@LibraryQueryFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall LibraryQueryFolder::GetSearchRoot(LibraryQueryFolder *this, struct IShellItem **a2)
{
  struct IShellItem *v2; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct IShellItem *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    *a2 = v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      314LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
