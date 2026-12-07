/*
 * XREFs of ?GetCcdRawmodeFlag@@YAIXZ
 * Callers:
 *     ?DrvFunctionalizeBaseVidMode@@YAJAEBURETRY_MODE@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     DrvFunctionalizeDisplayConfig
 *     DrvSetDisplayConfig
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GetCcdRawmodeFlag(__int64 a1)
{
  __int64 DxgkWin32kInterface; // rax

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  return (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 328))() != 0 ? 0x20000 : 0;
}
