/*
 * XREFs of wistd::__function::__func__FeatureTuningInitializeGlobals_::_2_::_lambda_5__long___cdecl(fc::vector_nothrow_fc::change_sequence__const_&_unsigned___int64)_::operator() @ 0x18017BAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__FeatureTuningInitializeGlobals_::_2_::_lambda_5__long___cdecl_fc::vector_nothrow_fc::change_sequence__const___unsigned___int64__::operator()(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = RtlTestAndPublishWnfStateData(0x41C61A2BA3BC0875LL, 0LL, *a2, 8LL * a2[2], 0LL, *a3);
  if ( v3 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x5C,
             (int)"mincore\\featuretuning\\inc\\fc_util.h",
             (const char *)(unsigned int)v3);
}
