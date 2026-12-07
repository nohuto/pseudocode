/*
 * XREFs of EtwTraceAcquireExclusiveUserCrit
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     _lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

void __fastcall EtwTraceAcquireExclusiveUserCrit(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rdx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx

  if ( dword_1402AD018
    && (v3 = 0x400000000000LL, (qword_1402AD028 & 0x400000000000LL) != 0)
    && (qword_1402AD030 & 0x400000000000LL) == qword_1402AD030
    || (v3 = W32kEtwEnabledKeyword, a3 = 0x8000002010000000uLL, (W32kEtwEnabledKeyword & 0x8000002010000000uLL) != 0)
    && (unsigned __int8)(byte_1402ACDD8 - 1) > 2u
    && (qword_1402ACDC0 & 0x8000002010000000uLL) != 0
    && (qword_1402ACDC8 & 0x8000002010000000uLL) == qword_1402ACDC8
    || (a3 = 0x200000010000000LL, (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0)
    && (unsigned __int8)(byte_1402ACDD8 - 1) > 2u
    && (qword_1402ACDC0 & 0x200000010000000LL) != 0
    && (qword_1402ACDC8 & 0x200000010000000LL) == qword_1402ACDC8 )
  {
    if ( W32GetUserSessionState(a1, v3, a3) != -37648 )
    {
      CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
      if ( CurrentThreadWin32Thread )
      {
        CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
      }
    }
  }
}
