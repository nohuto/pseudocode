/*
 * XREFs of wistd::__function::__func__lambda_6357837327afab38b027ae83b2b41896__long___cdecl(fc::vector_nothrow_fc::change_sequence__const_&_unsigned___int64)_::operator() @ 0x18017AB80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_6357837327afab38b027ae83b2b41896__long___cdecl_fc::vector_nothrow_fc::change_sequence__const___unsigned___int64__::operator()(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))RtlTestAndPublishWnfStateData)(
         WNF_FT_CHANGE_TRACKING,
         0LL,
         *a2,
         8LL * a2[2],
         0LL,
         *a3);
  if ( v4 < 0 )
    return (unsigned int)wil::details::in1diag3::Return_NtStatus(
                           retaddr,
                           (void *)0x5C,
                           (int)"mincore\\featuretuning\\inc\\fc_util.h",
                           (const char *)(unsigned int)v4);
  return v3;
}
