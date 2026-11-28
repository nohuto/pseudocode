/*
 * XREFs of __lambda_20e167761d96d208a3f934e8671a0383_::operator()_::_1_::catch$3 @ 0x1805F353B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180127D68 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_20e167761d96d208a3f934e8671a0383_::operator()_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x117,
    (int)"shell\\shell32\\unicpp\\desktop.cpp",
    a4);
  *(_OWORD *)(a2 + 56) = 0LL;
  __ExceptionPtrCreate((void *)(a2 + 56));
  __ExceptionPtrCurrentException((void *)(a2 + 56));
  __ExceptionPtrAssign((void *)(*(_QWORD *)(a2 + 32) + 64LL), (const void *)(a2 + 56));
  __ExceptionPtrDestroy((void *)(a2 + 56));
  return 0LL;
}
