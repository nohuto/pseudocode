/*
 * XREFs of ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180544390
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180067360 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18017DDE0 (-QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z @ 0x18054413C (-IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z.c)
 *     ?IsValidCommandItem@@YA_NAEBUtagMENUITEMINFOW@@I@Z @ 0x18054420C (-IsValidCommandItem@@YA_NAEBUtagMENUITEMINFOW@@I@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::QueryContextMenu(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU v7; // rdi
  int ContextMenu; // r13d
  int MenuItemCount; // r12d
  signed int v11; // esi
  unsigned int v12; // edi
  __int64 i; // rax
  __int64 v14; // r14
  struct _DSA *v15; // rcx
  unsigned int j; // esi
  int *v17; // r14
  int v18; // r14d
  __int64 v19; // r15
  int *v20; // rdi
  int k; // edi
  const WCHAR *v22; // rax
  const WCHAR *ItemPtr; // [rsp+40h] [rbp-C0h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  UINT pitem; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v28[86]; // [rsp+A4h] [rbp-5Ch] BYREF

  v7 = a2;
  ContextMenu = CContextMenuOnContextMenuArray::QueryContextMenu(this, a2, a3, a4, a5, a6);
  if ( ContextMenu >= 0 )
  {
    MenuItemCount = GetMenuItemCount(v7);
    v11 = 0;
    while ( v11 < MenuItemCount )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 18;
      if ( GetMenuItemInfoW(v7, v11, 1024, &mii) && IsValidCommandItem(&mii, a4) && !IsDefViewPlaceholder(v7, v11) )
      {
        v12 = mii.wID - a4;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= *((_DWORD *)this + 14) )
            goto LABEL_16;
          v14 = (unsigned int)i;
          if ( v12 <= *((_DWORD *)this + i + 16) )
            break;
        }
        if ( (_DWORD)i )
          v12 = v12 - *((_DWORD *)this + (unsigned int)(i - 1) + 16) - 1;
        memset_0(&pitem, 0, 0xA4uLL);
        if ( (int)ContextMenu_GetCommandStringVerb(*((struct IContextMenu **)this + v14 + 11), v12, (char *)v28, 80) < 0 )
        {
LABEL_16:
          v7 = a2;
          goto LABEL_17;
        }
        v15 = (struct _DSA *)*((_QWORD *)this + v14 + 27);
        pitem = mii.wID;
        if ( DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) == -1 )
          return (unsigned int)ContextMenu;
        v7 = a2;
        ++v11;
      }
      else
      {
LABEL_17:
        ++v11;
      }
    }
    for ( j = 1; j < *((_DWORD *)this + 14); ++j )
    {
      v17 = (int *)*((_QWORD *)this + j + 27);
      if ( v17 )
      {
        v18 = *v17;
        while ( --v18 >= 0 )
        {
          ItemPtr = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + j + 27), v18);
          v19 = 0LL;
LABEL_22:
          if ( (unsigned int)v19 < j )
          {
            v20 = (int *)*((_QWORD *)this + v19 + 27);
            if ( v20 )
            {
              k = *v20;
              goto LABEL_28;
            }
            for ( k = -1; ; --k )
            {
              if ( k < 0 )
              {
                v19 = (unsigned int)(v19 + 1);
                goto LABEL_22;
              }
              v22 = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + v19 + 27), k);
              if ( !StrCmpICW(ItemPtr + 2, v22 + 2) )
                break;
LABEL_28:
              ;
            }
            RemoveMenu(a2, *(_DWORD *)ItemPtr, 0);
          }
        }
      }
    }
  }
  return (unsigned int)ContextMenu;
}
