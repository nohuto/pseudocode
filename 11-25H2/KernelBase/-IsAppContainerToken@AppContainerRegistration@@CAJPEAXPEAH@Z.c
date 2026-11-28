/*
 * XREFs of ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180112474
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x1801221DC (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::IsAppContainerToken(void *a1, int *a2)
{
  NTSTATUS v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  ReturnLength = 0;
  v2 = NtQueryInformationToken(a1, TokenIsAppContainer, a2, 4u, &ReturnLength);
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x50,
             (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             (const char *)(unsigned int)v2);
  else
    return 0LL;
}
