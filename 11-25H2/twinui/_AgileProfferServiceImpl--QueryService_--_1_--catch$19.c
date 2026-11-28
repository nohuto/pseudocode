/*
 * XREFs of _AgileProfferServiceImpl::QueryService_::_1_::catch$19 @ 0x1803B6260
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801557E4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AgileProfferServiceImpl::QueryService_::_1_::catch_19(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 136) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0x4D,
                            (int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                            a4);
  return 0LL;
}
