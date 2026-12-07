/*
 * XREFs of HalpIumQueryVariableInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIumQueryVariableInfo(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+48h] [rbp-30h]

  if ( !qword_140FC2090 )
  {
    return 0x8000000000000003uLL;
  }
  result = guard_dispatch_icall_no_overrides(8LL);
  *a2 = v8;
  *a3 = v9;
  *a4 = v10;
  return result;
}
