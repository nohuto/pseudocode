/*
 * XREFs of ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804EB6F0
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EB250 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18008E3B8 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1801891A4 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNewMenu::_FullIDListFromRelName(
        const ITEMIDLIST **this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct INewItemAdvisor *Advisor; // rax
  struct INewItemAdvisor *v7; // rsi
  int v8; // ebx
  const ITEMIDLIST *v9; // rdx
  int v10; // ebx
  unsigned int *ppv; // [rsp+20h] [rbp-68h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  struct IShellFolder *v14; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  pidl = 0LL;
  Advisor = CNewMenu::_GetAdvisor((CNewMenu *)this);
  v7 = Advisor;
  if ( Advisor
    && (v8 = (*(__int64 (__fastcall **)(struct INewItemAdvisor *, const unsigned __int16 *, _QWORD, LPITEMIDLIST *))(*(_QWORD *)Advisor + 40LL))(
               Advisor,
               a2,
               0LL,
               &pidl),
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)v7 + 16LL))(v7),
        v8 >= 0)
    || (v9 = this[9],
        v14 = 0LL,
        v10 = SHBindToObject(0LL, v9, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v14),
        v10 >= 0)
    && (v10 = ParseDisplayNameChild(v14, 0LL, 0LL, a2, ppv, (struct _ITEMID_CHILD **)&pidl),
        ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14),
        v10 >= 0) )
  {
    v10 = SHILCombine(this[9], pidl, a3);
    ILFree(pidl);
  }
  return (unsigned int)v10;
}
