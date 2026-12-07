/*
 * XREFs of wil::init_once__lambda_171c398c6aabaca0f0574d3dc33ce85c___
 * Callers:
 *     ?GetRTThreadManagerInstance@CRTThreadManager@@SAJPEAPEAV1@H@Z
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _lambda_171c398c6aabaca0f0574d3dc33ce85c_::operator()
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::init_once__lambda_171c398c6aabaca0f0574d3dc33ce85c___(__int64 a1, int *a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]
  int *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v8 = HIDWORD(a1);
  v7 = 0;
  if ( !__std_init_once_begin_initialize(&CreateRTThreadManagerInstance, 0, &v7, 0LL) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, v2, v3, v4);
  }
  if ( !v7 )
  {
    return 0;
  }
  lambda_171c398c6aabaca0f0574d3dc33ce85c_::operator()(&v9);
  InitOnceComplete(&CreateRTThreadManagerInstance, 0, 0LL);
  return 1;
}
