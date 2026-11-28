/*
 * XREFs of ?Init@CFolderItemVerbs@@QEAAHXZ @ 0x18055F944
 * Callers:
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x18055F150 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItemVerbs::Init(CFolderItemVerbs *this)
{
  HMENU PopupMenu; // rax
  __int64 v3; // rcx
  UINT MenuItemCount; // ebx
  HMENU v5; // rcx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-108h] BYREF
  char v8; // [rsp+90h] [rbp-B8h] BYREF

  if ( !*((_QWORD *)this + 12) )
    return 0LL;
  PopupMenu = CreatePopupMenu();
  v3 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 11) = PopupMenu;
  if ( (*(int (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, int))(*(_QWORD *)v3 + 24LL))(
         v3,
         PopupMenu,
         0LL,
         1LL,
         0x7FFF,
         16) < 0 )
    return 0LL;
  MenuItemCount = GetMenuItemCount(*((HMENU *)this + 11));
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    memset_0(&mii, 0, sizeof(mii));
    v5 = (HMENU)*((_QWORD *)this + 11);
    mii.dwItemData = 0LL;
    mii.dwTypeData = (LPWSTR)&v8;
    mii.cbSize = 80;
    mii.fMask = 18;
    mii.cch = 80;
    mii.fType = 2048;
    GetMenuItemInfoW(v5, MenuItemCount, 1, &mii);
    if ( (mii.fType & 0x800) != 0 )
      DeleteMenu(*((HMENU *)this + 11), MenuItemCount, 0x400u);
  }
  return 1LL;
}
