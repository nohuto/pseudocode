/*
 * XREFs of ??$update_list_in_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEBV?$vector_nothrow@I@1@_K@Z @ 0x18017B3AC
 * Callers:
 *     wistd::__function::__func__FeatureTuningInitializeGlobals_::_2_::_lambda_1__long___cdecl(fc::vector_nothrow_unsigned_int__const_&_unsigned___int64)_::operator() @ 0x18017BA20 (wistd--__function--__func__FeatureTuningInitializeGlobals_--_2_--_lambda_1__long___cdecl(fc--vec.c)
 *     wistd::__function::__func__FeatureTuningInitializeGlobals_::_2_::_lambda_3__long___cdecl(fc::vector_nothrow_unsigned_int__const_&_unsigned___int64)_::operator() @ 0x18017BA90 (wistd--__function--__func__FeatureTuningInitializeGlobals_--_2_--_lambda_3__long___cdecl(fc--vec.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::update_list_in_wnf<unsigned int>(__int64 a1, _QWORD *a2, int a3)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = RtlTestAndPublishWnfStateData(a1, 0LL, *a2, 4LL * a2[2], 0LL, a3);
  if ( v3 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x5C,
             (int)"mincore\\featuretuning\\inc\\fc_util.h",
             (const char *)(unsigned int)v3);
}
