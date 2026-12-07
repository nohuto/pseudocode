/*
 * XREFs of _CDspGlobalAllocations::AllocateContextBufferForTag_::_1_::catch$8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CDspGlobalAllocations::AllocateContextBufferForTag_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 192) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x73,
                            (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspglobalallocations.cpp",
                            a4);
  return 0LL;
}
