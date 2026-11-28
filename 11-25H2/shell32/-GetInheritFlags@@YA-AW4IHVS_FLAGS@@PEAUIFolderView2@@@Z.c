/*
 * XREFs of ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z @ 0x1803184E4
 * Callers:
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x180319DD4 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x180319DEC (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetInheritFlags(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int (__fastcall **v1)(_QWORD, GUID *, __int64 *); // rax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v4 = 0;
  v3 = 0LL;
  if ( (*v1)(a1, &GUID_61b0df1c_3051_427d_bbcd_4e72db183be5, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
