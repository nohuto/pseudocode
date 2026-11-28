/*
 * XREFs of ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z @ 0x1801CAB88
 * Callers:
 *     _lambda_1d06b025482dcbe685d2326e5ac3ccbf_::operator() @ 0x1802DB788 (_lambda_1d06b025482dcbe685d2326e5ac3ccbf_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsRibbonVisible(IUnknown *a1)
{
  bool v1; // bl
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  value = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
    PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"RibbonVisible", &value);
  v1 = value;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v1;
}
