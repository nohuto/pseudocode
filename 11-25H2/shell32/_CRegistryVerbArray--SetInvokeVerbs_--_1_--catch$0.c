/*
 * XREFs of _CRegistryVerbArray::SetInvokeVerbs_::_1_::catch$0 @ 0x180601093
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CRegistryVerbArray::SetInvokeVerbs_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x73,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
    a4);
  return 0LL;
}
