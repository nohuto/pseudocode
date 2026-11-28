/*
 * XREFs of ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x18002F0DC
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1801809EC (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18002F848 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18011C0C0 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1801C919C (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateButtons(CCommandModuleInner *this)
{
  __int64 v2; // rcx
  int SelectionFromSite; // eax
  struct IShellItemArray *v4; // rcx
  unsigned __int64 v6; // rax
  int *v7; // rax
  int v8; // edi
  int i; // edi
  int v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItemArray *v14; // [rsp+58h] [rbp-28h] BYREF
  struct IShellFolder *ppv; // [rsp+60h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+68h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( (int)_GetCommandFolder(&ppv) >= 0 )
  {
    v2 = *((_QWORD *)this + 27);
    v14 = 0LL;
    SelectionFromSite = GetSelectionFromSite(v2, &v14);
    if ( (int)(SelectionFromSite + 0x80000000) < 0 || SelectionFromSite == -2147023728 )
    {
      punk = 0LL;
      if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))ppv->lpVtbl->EnumObjects)(
              ppv,
              0LL,
              96LL,
              &punk) )
      {
        v12 = 0;
        v11 = 0;
        v10 = 0;
        v6 = *((_QWORD *)this + 36);
        ++*((_DWORD *)this + 68);
        IUnknown_SetSite(punk, (IUnknown *)((v6 + 16) & ((unsigned __int128)-(__int128)v6 >> 64)));
        for ( pidl = 0LL;
              !((unsigned int (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 1LL,
                 &pidl);
              ILFree(pidl) )
        {
          CCommandModuleInner::_UpdateButton(this, ppv, (struct _ITEMID_CHILD *)pidl, v14, &v10, &v12, &v11);
        }
        v7 = (int *)*((_QWORD *)this + 30);
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        for ( i = v8 - 1; i >= v10; --i )
          CCommandModuleInner::_DestroyButton(this, i);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    v4 = v14;
    v14 = 0LL;
    if ( v4 )
      ((void (__fastcall *)(struct IShellItemArray *))v4->lpVtbl->Release)(v4);
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  return 0LL;
}
