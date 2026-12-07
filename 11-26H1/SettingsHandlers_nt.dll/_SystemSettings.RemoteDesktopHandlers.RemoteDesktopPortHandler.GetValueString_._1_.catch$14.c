/*
 * XREFs of _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString_::_1_::catch$14
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 520),
                           (void *)0x212,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedeskto"
                                    "psettingshandler.cpp",
                           a4);
  return 0LL;
}
