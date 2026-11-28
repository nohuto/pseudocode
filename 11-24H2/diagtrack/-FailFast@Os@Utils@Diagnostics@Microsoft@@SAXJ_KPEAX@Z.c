/*
 * XREFs of ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1801D6D5C
 * Callers:
 *     ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801D6FA8 (-StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::FailFast(DWORD a1, ULONG_PTR a2, void *a3)
{
  EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionCode = a1;
  pExceptionRecord.ExceptionFlags = 1;
  pExceptionRecord.NumberParameters = 1;
  pExceptionRecord.ExceptionAddress = a3;
  pExceptionRecord.ExceptionInformation[0] = a2;
  RaiseFailFastException(&pExceptionRecord, 0LL, 0);
}
