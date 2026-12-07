/*
 * XREFs of ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z
 * Callees:
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CanUseViewItemStore(struct IUnknown *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  void *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (int)IUnknown_QueryCurrentView(a1, &GUID_d92e45a1_c7c0_4380_bea1_10beb57d9610, &v4) >= 0 )
  {
    v5 = 0;
    v2 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v4 + 40LL))(v4, &v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    LOBYTE(v1) = v2 == 0;
  }
  return v1;
}
