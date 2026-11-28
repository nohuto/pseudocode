/*
 * XREFs of ?IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180524E1C
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180524B10 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_SetNavPaneSelection(struct IUnknown *a1, struct IShellItem *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_INameSpaceTreeControl, &GUID_028212a3_b627_47e9_8856_c14265554e4f, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64, __int64))(*(_QWORD *)ppvOut + 88LL))(
           ppvOut,
           a2,
           3LL,
           3LL);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)ppvOut + 128LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
