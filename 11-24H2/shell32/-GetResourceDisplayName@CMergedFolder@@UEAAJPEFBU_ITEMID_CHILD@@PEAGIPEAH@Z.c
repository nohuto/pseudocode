/*
 * XREFs of ?GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1803EBCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18004074C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetResourceDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  int v7; // ebx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  struct CMergedFldrNamespace *v10; // [rsp+48h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF

  pidl = 0LL;
  v10 = 0LL;
  v7 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         256,
         256,
         0LL,
         (struct _ITEMID_CHILD **)&pidl,
         &v10,
         0);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v10)(
           *(_QWORD *)v10,
           &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, unsigned __int16 *, _QWORD, int *))(*(_QWORD *)v11 + 24LL))(
             v11,
             pidl,
             a3,
             a4,
             a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    ILFree(pidl);
  }
  return (unsigned int)v7;
}
