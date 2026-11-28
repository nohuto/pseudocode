/*
 * XREFs of ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x18004E21C
 * Callers:
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x18004DCA0 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18004DCD0 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18004E004 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMergedFldrNamespace::_ReleaseNamespace(CMergedFldrNamespace *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))this;
  if ( v2 )
  {
    v3 = *v2;
    v4 = 0LL;
    if ( (*v3)(v2, &GUID_0681c275_472b_4097_97b3_f19e4875fdc9, &v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  SafeRelease<IViewSettings>((__int64 *)this);
  ILFree(*((LPITEMIDLIST *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *(GUID *)((char *)this + 8) = GUID_NULL;
}
