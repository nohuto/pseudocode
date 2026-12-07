/*
 * XREFs of VfFailSystemBIOS
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfIsVerificationEnabled
 */

LOGICAL __fastcall VfFailSystemBIOS(
        int BugCheckCode,
        ULONG_PTR BugCheckParameter1,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  LOGICAL result; // eax

  v8 = (unsigned int)BugCheckParameter1;
  if ( a7 && (v9 = *(_QWORD *)(a7 + 8)) != 0 )
  {
    v10 = *(_QWORD *)(v9 + 24);
  }
  else
  {
    v10 = 0LL;
  }
  result = VfIsVerificationEnabled(2, 0LL);
  if ( result )
  {
    return CarReportRuleViolationFromNt(BugCheckCode, v8, 0LL, 0LL, 0LL, 0x1Eu, v10);
  }
  return result;
}
