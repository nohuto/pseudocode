/*
 * XREFs of ??$update_list_in_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEBV?$vector_nothrow@I@1@_K@Z @ 0x18017A3C0
 * Callers:
 *     wistd::__function::__func__lambda_3dbac45967955aacffbedb835f180c59__long___cdecl(fc::vector_nothrow_unsigned_int__const_&_unsigned___int64)_::operator() @ 0x18017AB60 (wistd--__function--__func__lambda_3dbac45967955aacffbedb835f180c59__long___cdecl(fc--vector_noth.c)
 *     wistd::__function::__func__lambda_c4c8e3dbd374e89d25a3ea6fa09019ce__long___cdecl(fc::vector_nothrow_unsigned_int__const_&_unsigned___int64)_::operator() @ 0x18017AC00 (wistd--__function--__func__lambda_c4c8e3dbd374e89d25a3ea6fa09019ce__long___cdecl(fc--vector_noth.c)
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
