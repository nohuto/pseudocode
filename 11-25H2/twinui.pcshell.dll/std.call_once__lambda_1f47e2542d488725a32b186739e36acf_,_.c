/*
 * XREFs of ??$call_once@V_lambda_1f47e2542d488725a32b186739e36acf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_1f47e2542d488725a32b186739e36acf_@@@Z
 * Callers:
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ??R_lambda_1f47e2542d488725a32b186739e36acf_@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::call_once<_lambda_1f47e2542d488725a32b186739e36acf_,>(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+4Ch] [rbp+14h]

  v5 = HIDWORD(a2);
  fPending = 0;
  if ( !__std_init_once_begin_initialize(
          &`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::policyDataInitialization,
          0,
          &fPending,
          0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v3[0] = &`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::policyDataInitialization;
    _lambda_1f47e2542d488725a32b186739e36acf_::operator()(v2);
    v3[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v3);
  }
}
