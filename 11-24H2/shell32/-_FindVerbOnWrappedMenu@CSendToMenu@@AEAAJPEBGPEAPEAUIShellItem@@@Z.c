/*
 * XREFs of ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800C53C4
 * Callers:
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1800C5240 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804C9C10 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSendToMenu::_FindVerbOnWrappedMenu(HMENU *this, const unsigned __int16 *a2, struct IShellItem **a3)
{
  int v5; // r14d
  signed int v6; // esi
  int MenuItemCount; // r12d
  void *v8; // rcx
  void *v9; // rbx
  int (__fastcall *v10)(void *, __int64, LPCWSTR *); // rdi
  struct IShellItem *v11; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-49h] BYREF
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
  LPCWSTR pszStr2; // [rsp+88h] [rbp+Fh] BYREF

  v5 = -2147023728;
  *a3 = 0LL;
  mii.cbSize = 80;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 32;
  v6 = 0;
  MenuItemCount = GetMenuItemCount(this[10]);
  do
  {
    if ( v6 >= MenuItemCount )
      break;
    if ( GetMenuItemInfoW(this[10], v6, 1, &mii) )
    {
      v8 = 0LL;
      ppv = 0LL;
      if ( mii.dwItemData )
      {
        if ( SHCreateItemFromIDList(
               *(LPCITEMIDLIST *)(mii.dwItemData + 16),
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppv) >= 0 )
        {
          pszStr2 = 0LL;
          v9 = ppv;
          v10 = *(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL);
          CoTaskMemFree(0LL);
          if ( v10(v9, 2147581953LL, &pszStr2) >= 0 && !StrCmpICW(a2, pszStr2) )
          {
            v5 = 0;
            v11 = (struct IShellItem *)ppv;
            ppv = 0LL;
            *a3 = v11;
          }
          CoTaskMemFree((LPVOID)pszStr2);
        }
        v8 = ppv;
      }
      if ( v8 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ++v6;
  }
  while ( v5 < 0 );
  return (unsigned int)v5;
}
