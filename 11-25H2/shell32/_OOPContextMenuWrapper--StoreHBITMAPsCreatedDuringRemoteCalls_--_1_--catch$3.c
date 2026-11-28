/*
 * XREFs of _OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls_::_1_::catch$3 @ 0x180603993
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18026C7C0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 216),
                            (void *)0x267,
                            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
                            a4);
  return 0LL;
}
