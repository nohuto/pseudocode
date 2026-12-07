/*
 * XREFs of UserEnterUserCritSecShared
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     _lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_
 *     IsThreadCrossSessionAttached
 */

void __fastcall UserEnterUserCritSecShared(__int64 a1, __int64 a2)
{
  struct _FAST_ERESOURCE **UserSessionState; // rbx
  __int64 CurrentThreadWin32Thread; // rdi
  unsigned __int64 v4; // r8
  struct _FAST_ERESOURCE *v5; // rcx

  UserSessionState = (struct _FAST_ERESOURCE **)W32GetUserSessionState(a1, a2);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  v5 = *UserSessionState;
  if ( (char *)lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_ == (char *)_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_ )
  {
    _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
      v5,
      (struct _W32THREADNONPAGED *)CurrentThreadWin32Thread,
      v4);
  }
  else
  {
    lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_((__int64)v5, CurrentThreadWin32Thread, v4);
  }
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    if ( IsThreadCrossSessionAttached() )
    {
      *(_DWORD *)(CurrentThreadWin32Thread + 24) |= 2u;
    }
  }
}
