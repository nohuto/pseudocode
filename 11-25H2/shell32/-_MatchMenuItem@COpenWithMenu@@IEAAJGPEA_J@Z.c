/*
 * XREFs of ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x1803B96CC
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1803B7A60 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall COpenWithMenu::_MatchMenuItem(HMENU *this, unsigned __int16 a2, __int64 *a3)
{
  __int64 v3; // rbx
  int v6; // r13d
  int v7; // esi
  int MenuItemCount; // eax
  signed int v9; // ebp
  unsigned int v10; // edi
  HMENU v11; // rcx
  struct _DPA **v12; // r14
  int i; // ebp
  struct _DPA *v14; // rcx
  int v15; // eax
  _QWORD *Ptr; // rax
  int v17; // ebp
  struct _DPA *v18; // rcx
  int v19; // eax
  _QWORD *v20; // rax
  int v22; // [rsp+24h] [rbp-A4h]
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-98h] BYREF

  v3 = 0LL;
  if ( !a3 )
    return 1LL;
  v6 = -1;
  v7 = -1;
  MenuItemCount = GetMenuItemCount(this[7]);
  v22 = MenuItemCount;
  v9 = 0;
  v10 = 1;
  while ( v9 < MenuItemCount )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    v11 = this[7];
    mii.fMask = 1;
    if ( GetMenuItemInfoW(v11, v9, 1024, &mii) && SLOBYTE(mii.fState) < 0 )
    {
      MenuItemCount = v22;
      v6 = v9;
      break;
    }
    MenuItemCount = v22;
    ++v9;
  }
  v12 = (struct _DPA **)(this + 9);
  for ( i = v6 + 1; i < MenuItemCount; ++i )
  {
    v12 = (struct _DPA **)(this + 9);
    v14 = (struct _DPA *)this[9];
    if ( v14 )
    {
      v15 = *(_DWORD *)v14;
    }
    else
    {
      v15 = 0;
      v14 = 0LL;
    }
    if ( i < v15 )
    {
      Ptr = DPA_GetPtr(v14, i);
      if ( (unsigned int)MenuCharMatch(Ptr[1], a2, 0LL) )
      {
        if ( v7 != -1 )
          goto LABEL_31;
        v7 = i;
      }
    }
    MenuItemCount = v22;
  }
  v17 = 0;
  if ( v7 != -1 )
    v12 = (struct _DPA **)(this + 9);
  while ( v17 <= v6 )
  {
    v18 = *v12;
    if ( *v12 )
    {
      v19 = *(_DWORD *)v18;
    }
    else
    {
      v19 = 0;
      v18 = 0LL;
    }
    if ( v17 < v19 )
    {
      v20 = DPA_GetPtr(v18, v17);
      if ( (unsigned int)MenuCharMatch(v20[1], a2, 0LL) )
      {
        if ( v7 != -1 )
          goto LABEL_31;
        v7 = v17;
      }
    }
    ++v17;
    v12 = (struct _DPA **)(this + 9);
  }
  v10 = 0;
  if ( v7 != -1 )
LABEL_31:
    v3 = (unsigned __int16)v7 | ((v10 + 2LL) << 16);
  *a3 = v3;
  return 0LL;
}
