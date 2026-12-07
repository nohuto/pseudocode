/*
 * XREFs of ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 * Callees:
 *     ?_RaiseFailFastExceptionInvalidOXID@CCriticalFailureHandler@@AEBAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CCriticalFailureHandler::_RaiseFailFastException(
        CCriticalFailureHandler *this,
        int a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  ULONG_PTR v5; // rbx
  __int64 v7; // rcx
  EXCEPTION_RECORD pExceptionRecord; // [rsp+28h] [rbp-59h] BYREF

  v5 = a2;
  memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionCode = dword_1809570A8;
  v7 = 1LL;
  pExceptionRecord.NumberParameters = 1;
  pExceptionRecord.ExceptionFlags = 1;
  pExceptionRecord.ExceptionInformation[0] = v5;
  if ( a3 )
  {
    v7 = 2LL;
    pExceptionRecord.ExceptionInformation[1] = *a3;
    pExceptionRecord.NumberParameters = 2;
  }
  if ( a4 )
  {
    v7 = (unsigned int)(v7 + 1);
    pExceptionRecord.ExceptionInformation[2] = *a4;
    pExceptionRecord.NumberParameters = v7;
  }
  if ( (_DWORD)v5 == -2147418094 || (_DWORD)v5 == -2147022986 )
  {
    CCriticalFailureHandler::_RaiseFailFastExceptionInvalidOXID(
      (CCriticalFailureHandler *)v7,
      &pExceptionRecord,
      (struct _CONTEXT *)1);
  }
  else
  {
    RaiseFailFastException(&pExceptionRecord, 0LL, 1u);
  }
}
