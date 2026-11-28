/*
 * XREFs of ?_GetMenuCommandId@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUHMENU__@@PEAUHWND__@@PEAUIContextMenuCB@@PEAUIDataObject@@IPEAI@Z @ 0x1801A11DC
 * Callers:
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x180196B7C (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandStoreShimOverIContextMenuCB::_GetMenuCommandId(
        LPCWSTR *this,
        HMENU a2,
        HWND a3,
        struct IContextMenuCB *a4,
        struct IDataObject *a5,
        unsigned int a6,
        unsigned int *a7)
{
  int v10; // ebx
  signed int v11; // edi
  int MenuItemCount; // esi
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStr1[80]; // [rsp+A0h] [rbp-60h] BYREF

  *a7 = -1;
  if ( *((_DWORD *)this + 28) )
  {
    v10 = -2147023728;
    v11 = 0;
    MenuItemCount = GetMenuItemCount(a2);
    if ( MenuItemCount > 0 )
    {
      do
      {
        if ( v10 >= 0 )
          break;
        memset_0(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 19;
        if ( GetMenuItemInfoW(a2, v11, 1024, &mii) )
        {
          if ( (mii.fType & 0x800) == 0 && (mii.wID & 0xFFFF0000) == 0 )
          {
            if ( mii.wID )
            {
              if ( (mii.fState & 3) == 0 )
              {
                memset_0(pszStr1, 0, sizeof(pszStr1));
                if ( ((int (__fastcall *)(struct IContextMenuCB *, _QWORD, HWND, struct IDataObject *, int, __int64, WCHAR *))a4->lpVtbl->CallBack)(
                       a4,
                       0LL,
                       a3,
                       a5,
                       15,
                       (unsigned __int16)(LOWORD(mii.wID) - 1) | 0x500000LL,
                       pszStr1) >= 0
                  && !StrCmpICW(pszStr1, this[13]) )
                {
                  v10 = 0;
                  *a7 = mii.wID;
                }
              }
            }
          }
        }
        ++v11;
      }
      while ( v11 < MenuItemCount );
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v10;
}
