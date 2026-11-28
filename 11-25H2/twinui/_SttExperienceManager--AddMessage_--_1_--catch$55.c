/*
 * XREFs of _SttExperienceManager::AddMessage_::_1_::catch$55 @ 0x1803C2EFA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801557E4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SttExperienceManager::AddMessage_::_1_::catch_55(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 296),
                            (void *)0x2FA,
                            (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                            a4);
  return 0LL;
}
