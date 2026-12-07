/*
 * XREFs of ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z
 * Callers:
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DisplayNameOfW
 */

int __fastcall CACLIShellFolder::_GetDisplayNameForAddressBar(
        CACLIShellFolder *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v8; // ebx
  int result; // eax
  const ITEMIDLIST *v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF

  v10 = a3;
  lpVtbl = a2->lpVtbl;
  v11 = 809500672;
  v8 = 49153;
  if ( ((int (__fastcall *)(struct IShellFolder *, __int64, const ITEMIDLIST **, int *))lpVtbl->GetAttributesOf)(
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
  result = DisplayNameOfW((__int64)a2, v10, v8, a4, 0x104u);
  if ( result < 0 )
  {
    result = DisplayNameOfW((__int64)a2, v10, v8 & 0xFFFFBFFF, a4, 0x104u);
    if ( result < 0 )
    {
      return DisplayNameOfW((__int64)a2, v10, 1u, a4, 0x104u);
    }
  }
  return result;
}
