/*
 * XREFs of ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x18008F334
 * Callers:
 *     SHPrettyMenuForDefcm @ 0x18008D67C (SHPrettyMenuForDefcm.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008E150 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x180139304 (-_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall SHCleanupSeparators(HMENU hmenu, int a2)
{
  int v3; // r14d
  int v4; // r15d
  signed int v6; // ebx
  UINT v7; // ebp
  BOOL v8; // esi
  HMENU v9; // rcx
  UINT v10; // edx
  UINT MenuItemID; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-88h] BYREF

  v3 = 1;
  v4 = 1;
  v6 = GetMenuItemCount(hmenu) - 1;
  if ( v6 > 0 )
  {
    v7 = v6 + 1;
    do
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(hmenu, v6, 1, &mii) && (mii.fType & 0x800) != 0 )
      {
        v8 = LOWORD(mii.wID) != 0xFFFF && mii.wID;
        if ( v3 )
        {
          v9 = hmenu;
          if ( !v8 )
            goto LABEL_13;
          if ( !v4 )
          {
            DeleteMenu(hmenu, v7, 0x400u);
            v4 = v8;
            goto LABEL_6;
          }
          MenuItemID = GetMenuItemID(hmenu, v7);
          v10 = v7;
          v9 = hmenu;
          if ( MenuItemID != a2 - 3 )
LABEL_13:
            v10 = v6;
          DeleteMenu(v9, v10, 0x400u);
        }
        else
        {
          v4 = v8;
          v3 = 1;
        }
      }
      else
      {
        v3 = 0;
      }
LABEL_6:
      --v6;
      --v7;
    }
    while ( v6 > 0 );
  }
  while ( (unsigned int)_SHIsMenuSeparator2(hmenu, 0, 0LL) )
    DeleteMenu(hmenu, 0, 0x400u);
}
