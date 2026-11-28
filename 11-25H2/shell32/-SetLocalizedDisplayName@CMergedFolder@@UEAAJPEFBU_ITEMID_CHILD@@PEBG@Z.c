/*
 * XREFs of ?SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x1803F4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F2AC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::SetLocalizedDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF
  struct CMergedFldrNamespace *v7; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  pidl = 0LL;
  v7 = 0LL;
  v4 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         256,
         256,
         0LL,
         (struct _ITEMID_CHILD **)&pidl,
         &v7,
         0);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v7)(
           *(_QWORD *)v7,
           &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, const unsigned __int16 *))(*(_QWORD *)v8 + 48LL))(
             v8,
             pidl,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ILFree(pidl);
  }
  return (unsigned int)v4;
}
