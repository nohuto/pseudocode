/*
 * XREFs of ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x1804495D4
 * Callers:
 *     ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x180447B10 (-HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CFolderMenu::_MatchMenuItem(CFolderMenu *this, HMENU a2, unsigned __int16 a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx
  int v8; // r14d
  int v9; // ebp
  signed int v10; // esi
  __int64 v11; // rdi
  int MenuItemCount; // r15d
  int v13; // r14d
  int v14; // esi
  UINT v15; // r14d
  __int64 v16; // rcx
  int v18; // [rsp+24h] [rbp-A4h]
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-98h] BYREF

  v4 = 0LL;
  if ( !a4 )
    return 1LL;
  v8 = -1;
  v9 = -1;
  v10 = 0;
  v11 = 1LL;
  MenuItemCount = GetMenuItemCount(a2);
  while ( v10 < MenuItemCount )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 1;
    if ( GetMenuItemInfoW(a2, v10, 1024, &mii) && SLOBYTE(mii.fState) < 0 )
    {
      v8 = v10;
      break;
    }
    ++v10;
  }
  v13 = v8 + 1;
  v14 = 0;
  v18 = v13;
  while ( v14 < MenuItemCount )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 32;
    v15 = (v13 + v14) % MenuItemCount;
    if ( GetMenuItemInfoW(a2, v15, 1024, &mii) )
    {
      if ( mii.dwItemData )
      {
        v16 = *(_QWORD *)(mii.dwItemData + 40);
        if ( v16 )
        {
          if ( (unsigned int)MenuCharMatch(v16, a3, 0LL) )
          {
            if ( v9 != -1 )
              goto LABEL_19;
            v9 = v15;
          }
        }
      }
    }
    v13 = v18;
    ++v14;
  }
  v11 = 0LL;
  if ( v9 == -1 )
    goto LABEL_20;
LABEL_19:
  v4 = (unsigned __int16)v9 | (unsigned __int64)((v11 + 2) << 16);
LABEL_20:
  *a4 = v4;
  return 0LL;
}
