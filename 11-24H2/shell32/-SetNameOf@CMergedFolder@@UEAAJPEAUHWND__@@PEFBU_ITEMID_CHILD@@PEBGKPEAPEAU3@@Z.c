/*
 * XREFs of ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1803ECCB0
 * Callers:
 *     ?SetNameOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1803ECE30 (-SetNameOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 * Callees:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18004074C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18018FE94 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::SetNameOf(
        CMergedFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  int v9; // ebx
  struct IShellFolder *v10; // r14
  unsigned int *v12; // [rsp+20h] [rbp-E0h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder *v14; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST v15; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v16[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v14 = 0LL;
  pidl = 0LL;
  v16[0] = 0;
  v9 = CMergedFolder::_NamespaceForItem(this, a3, 4096, 4096, &v14, (struct _ITEMID_CHILD **)&pidl, 0LL, 0);
  if ( v9 >= 0 )
  {
    v10 = v14;
    v15 = 0LL;
    LODWORD(v12) = a5;
    v9 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, LPITEMIDLIST, const unsigned __int16 *))v14->lpVtbl->SetNameOf)(
           v14,
           a2,
           pidl,
           a4);
    if ( v15 )
      DisplayNameOfW((__int64)v10, v15, 0x8001u, v16, 0x104u);
    ILFree(pidl);
    ILFree(v15);
    if ( v9 >= 0 && a6 && v16[0] )
      return (unsigned int)ParseDisplayNameChild(
                             (struct IShellFolder *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                             0LL,
                             0LL,
                             v16,
                             v12,
                             a6);
  }
  return (unsigned int)v9;
}
