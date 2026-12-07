/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 *     __lambda_208c03f5b32526190eb768abb6039058_::operator()_::_1_::catch$0
 *     __lambda_301046dd49aaf2d31746fdbaada8ce10_::operator()_::_1_::catch$0
 *     __lambda_f7b7fa45c2588c936f88aa795c0894ad_::operator()_::_1_::catch$0
 *     _wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::catch$1
 *     _wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____::_1_::catch$0
 *     _wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7____::_1_::catch$0
 *     _wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____::_1_::catch$3
 *     _wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2____::_1_::catch$0
 * Callees:
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-28h]
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, &v5), (int)result >= 0) )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, 3521LL, (__int64)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
