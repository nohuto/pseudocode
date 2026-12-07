/*
 * XREFs of std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___
 * Callers:
 *     ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callees:
 *     __security_check_cookie
 *     __std_init_once_link_alternate_names_and_abort
 *     _lambda_f4aa202e63529ea06fb7833625e5e927_::operator()
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___(LPINIT_ONCE lpInitOnce, __int64 a2)
{
  BOOL result; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  void **v7; // r9
  BOOL fPending; // [rsp+30h] [rbp-18h] BYREF

  fPending = 0;
  result = __std_init_once_begin_initialize(lpInitOnce, 0, &fPending, 0LL);
  if ( !result )
  {
    abort();
  }
  if ( fPending )
  {
    lambda_f4aa202e63529ea06fb7833625e5e927_::operator()(a2, v5, v6, v7);
    result = InitOnceComplete(lpInitOnce, 0, 0LL);
    if ( !result )
    {
      _std_init_once_link_alternate_names_and_abort();
    }
  }
  return result;
}
