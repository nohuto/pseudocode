/*
 * XREFs of ?_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803F5EB0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F2AC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_DeleteItemByIDList(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // ebx
  __int64 *v3; // rdi
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  struct CMergedFldrNamespace *v6; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v7; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v8[264]; // [rsp+60h] [rbp-A0h] BYREF

  pidl = 0LL;
  v6 = 0LL;
  v2 = CMergedFolder::_NamespaceForItem(this, a2, 256, 256, 0LL, (struct _ITEMID_CHILD **)&pidl, &v6, 0);
  if ( v2 >= 0 )
  {
    v7 = 0LL;
    v3 = (__int64 *)v6;
    v2 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v6)(
           *(_QWORD *)v6,
           &GUID_0000000b_0000_0000_c000_000000000046,
           &v7);
    if ( v2 >= 0 )
    {
      v2 = DisplayNameOfW(*v3, pidl, 0x8001u, v8, 0x104u);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v7 + 96LL))(v7, v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ILFree(pidl);
  }
  return (unsigned int)v2;
}
