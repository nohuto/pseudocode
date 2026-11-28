/*
 * XREFs of ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x18051AEA8
 * Callers:
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x180519140 (-OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x1801481F0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_IsItemDefaultSave(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  unsigned int v5; // ebx
  int (__fastcall **v6)(__int64, LPITEMIDLIST, int *); // rax
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  v9 = 0LL;
  pidl = 0LL;
  if ( (int)GetParentAndChildIDListFromItem(a2, (__int64)&GUID_000214e6_0000_0000_c000_000000000046, &v9, &pidl) >= 0 )
  {
    v6 = *(int (__fastcall ***)(__int64, LPITEMIDLIST, int *))(a1 + 24);
    v10 = 0;
    if ( (*v6)(a1 + 24, pidl, &v10) >= 0 )
    {
      LOBYTE(v5) = a3 == 1;
      v5 = v10 & (v5 + 1);
    }
    ILFree(pidl);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v5;
}
