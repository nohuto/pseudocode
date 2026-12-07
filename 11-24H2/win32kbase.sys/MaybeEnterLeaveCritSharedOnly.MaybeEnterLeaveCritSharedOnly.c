/*
 * XREFs of ??0MaybeEnterLeaveCritSharedOnly@@QEAA@_N@Z
 * Callers:
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserEnumDisplaySettings
 *     NtUserGetDisplayConfigBufferSizes
 *     NtUserQueryDisplayConfig
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     _lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_
 *     IsThreadCrossSessionAttached
 */

MaybeEnterLeaveCritSharedOnly *__fastcall MaybeEnterLeaveCritSharedOnly::MaybeEnterLeaveCritSharedOnly(
        MaybeEnterLeaveCritSharedOnly *this,
        __int64 a2,
        __int64 a3)
{
  struct _FAST_ERESOURCE **UserSessionState; // rbx
  __int64 CurrentThreadWin32Thread; // rdi
  unsigned __int64 v6; // r8
  struct _FAST_ERESOURCE *v7; // rcx

  *(_BYTE *)this = a2;
  if ( (_BYTE)a2 )
  {
    UserSessionState = (struct _FAST_ERESOURCE **)W32GetUserSessionState(this, a2, a3);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    KeEnterCriticalRegion();
    v7 = *UserSessionState;
    if ( (char *)lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_ == (char *)_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_ )
    {
      _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
        v7,
        (struct _W32THREADNONPAGED *)CurrentThreadWin32Thread,
        v6);
    }
    else
    {
      lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_((__int64)v7, CurrentThreadWin32Thread, v6);
    }
    if ( *(_QWORD *)CurrentThreadWin32Thread && IsThreadCrossSessionAttached() )
    {
      *(_DWORD *)(CurrentThreadWin32Thread + 24) |= 2u;
    }
  }
  return this;
}
