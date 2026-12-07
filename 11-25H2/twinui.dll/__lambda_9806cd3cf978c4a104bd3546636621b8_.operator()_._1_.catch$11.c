/*
 * XREFs of __lambda_9806cd3cf978c4a104bd3546636621b8_::operator()_::_1_::catch$11
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _lambda_9806cd3cf978c4a104bd3546636621b8_::operator()_::_1_::catch_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 296),
    (void *)0x40,
    (__int64)"shell\\twinui\\remoteapp\\lib\\displaymonitorinfosync.cpp",
    a4);
  *(_OWORD *)(a2 + 32) = 0LL;
  __ExceptionPtrCreate(a2 + 32);
  __ExceptionPtrCurrentException(a2 + 32);
  __ExceptionPtrAssign(*(_QWORD *)(a2 + 336) + 64LL, a2 + 32);
  __ExceptionPtrDestroy(a2 + 32);
  return 0LL;
}
