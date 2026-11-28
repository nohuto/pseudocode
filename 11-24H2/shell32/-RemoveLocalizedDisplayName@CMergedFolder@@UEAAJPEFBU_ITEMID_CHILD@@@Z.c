/*
 * XREFs of ?RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803ECAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18004074C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::RemoveLocalizedDisplayName(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // ebx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF
  struct CMergedFldrNamespace *v5; // [rsp+48h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h] BYREF

  pidl = 0LL;
  v5 = 0LL;
  v2 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         256,
         256,
         0LL,
         (struct _ITEMID_CHILD **)&pidl,
         &v5,
         0);
  if ( v2 >= 0 )
  {
    v6 = 0LL;
    v2 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v5)(
           *(_QWORD *)v5,
           &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)v6 + 56LL))(v6, pidl);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    ILFree(pidl);
  }
  return (unsigned int)v2;
}
