/*
 * XREFs of ?_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18048C050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::_OnSystemProperties(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  ShellExecuteW(0LL, 0LL, L"ms-settings:about", 0LL, 0LL, 1);
  return 0LL;
}
