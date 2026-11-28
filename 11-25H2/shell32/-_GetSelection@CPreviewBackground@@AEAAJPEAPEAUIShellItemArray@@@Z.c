/*
 * XREFs of ?_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18036C9A0
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x18036CA48 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x18036CD28 (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewBackground::_GetSelection(CPreviewBackground *this, struct IShellItemArray **a2)
{
  IUnknown *v2; // rcx
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = (IUnknown *)*((_QWORD *)this + 27);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(v2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, struct IShellItemArray **))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
