/*
 * XREFs of ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18057A0C8
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x18057CDB0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18057CEF0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18057D2A4 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18057EFD0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_RefreshParent(struct IUnknown *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  HRESULT v5; // edi
  ITEMIDLIST *v6; // rbx
  void *ppvOut; // [rsp+20h] [rbp-88h] BYREF
  _DWORD v9[12]; // [rsp+30h] [rbp-78h] BYREF
  ITEMIDLIST *v10; // [rsp+60h] [rbp-48h]
  LPITEMIDLIST ID; // [rsp+68h] [rbp-40h]

  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_SMenuBandParent,
         &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = ILClone(a2);
    if ( v6 )
    {
      memset_0(v9, 0, 0x50uLL);
      ILRemoveLastID(v6);
      v9[0] = 1;
      v10 = v6;
      ID = ILFindLastID(a2);
      v5 = (*(__int64 (__fastcall **)(void *, _DWORD *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v9, a3);
      ILFree(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
