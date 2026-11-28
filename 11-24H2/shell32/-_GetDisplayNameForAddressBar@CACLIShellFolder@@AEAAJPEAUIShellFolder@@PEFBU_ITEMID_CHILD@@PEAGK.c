/*
 * XREFs of ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x180071C30
 * Callers:
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x180020C58 (-_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLIShellFolder::_GetDisplayNameForAddressBar(
        CACLIShellFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        unsigned __int16 *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v8; // ebx
  __int64 result; // rax
  const struct _ITEMID_CHILD *v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF

  v10 = a3;
  lpVtbl = a2->lpVtbl;
  v11 = 809500672;
  v8 = 49153;
  if ( ((int (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMID_CHILD **, int *))lpVtbl->GetAttributesOf)(
         a2,
         1LL,
         &v10,
         &v11) >= 0
    && (v11 & 0x400000) == 0
    && (v11 & 0x30000000) != 0
    && (*((_BYTE *)this + 636) & 0x40) != 0 )
  {
    v8 = 16385;
  }
  result = DisplayNameOfW(a2, v10, v8, a4, 260);
  if ( (int)result < 0 )
  {
    result = DisplayNameOfW(a2, v10, v8 & 0xFFFFBFFF, a4, 260);
    if ( (int)result < 0 )
      return DisplayNameOfW(a2, v10, 1LL, a4, 260);
  }
  return result;
}
