/*
 * XREFs of ?FailFastIfAccessDenied@@YAJJ@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?EnsureDCompResources@CDesktopManager@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall FailFastIfAccessDenied(unsigned int a1)
{
  EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  if ( a1 == -2147024891 )
  {
    memset_0(&pExceptionRecord.ExceptionFlags, 0, 0x94uLL);
    pExceptionRecord.ExceptionCode = -2147024891;
    RaiseFailFastException(&pExceptionRecord, 0LL, 0);
  }
  return a1;
}
