/*
 * XREFs of ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     _guard_dispatch_icall
 *     EditionGetLogicalPointForMouseCaptureButtonEvent
 */

__int64 (*__fastcall ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5))(void)
{
  _QWORD *v5; // r14
  __int64 (*result)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 CurrentThreadWin32Thread; // rsi

  v5 = a5;
  *a5 = a3;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 7008LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      if ( !*(_QWORD *)W32GetUserSessionState(v12, v11) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
      {
        KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
      }
      CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v13);
      ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
      a5 = 0LL;
      result = (__int64 (*)(void))EditionGetLogicalPointForMouseCaptureButtonEvent(a1, a2, a3, a4, (__int64)&a5);
      *v5 = a5;
      --*(_DWORD *)(CurrentThreadWin32Thread + 28);
    }
  }
  return result;
}
