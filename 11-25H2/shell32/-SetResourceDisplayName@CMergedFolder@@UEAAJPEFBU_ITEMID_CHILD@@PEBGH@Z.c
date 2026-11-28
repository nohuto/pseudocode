/*
 * XREFs of ?SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x1803F5260
 * Callers:
 *     <none>
 * Callees:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F2AC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::SetResourceDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v6; // ebx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-38h] BYREF
  struct CMergedFldrNamespace *v9; // [rsp+48h] [rbp-30h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF

  pidl = 0LL;
  v9 = 0LL;
  v6 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         256,
         256,
         0LL,
         (struct _ITEMID_CHILD **)&pidl,
         &v9,
         0);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v9)(
           *(_QWORD *)v9,
           &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, const unsigned __int16 *, _QWORD))(*(_QWORD *)v10 + 40LL))(
             v10,
             pidl,
             a3,
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    ILFree(pidl);
  }
  return (unsigned int)v6;
}
