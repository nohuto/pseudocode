/*
 * XREFs of _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts_::_1_::catch$1 @ 0x180288C1C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022F08 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0xE6,
                            (int)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
                            a4);
  return 0LL;
}
