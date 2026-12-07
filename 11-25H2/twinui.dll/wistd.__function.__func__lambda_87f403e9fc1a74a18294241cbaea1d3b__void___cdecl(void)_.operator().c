/*
 * XREFs of wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WnfCallback@StoreFrontHelper@@AEAAJXZ
 */

void __fastcall wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__::operator()(
        StoreFrontHelper *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = StoreFrontHelper::WnfCallback(a1);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      136LL,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)(unsigned int)v1);
  }
}
