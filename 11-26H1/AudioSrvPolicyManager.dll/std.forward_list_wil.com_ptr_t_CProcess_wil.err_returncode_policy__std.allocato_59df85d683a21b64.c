/*
 * XREFs of std::forward_list_wil::com_ptr_t_CProcess_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CProcess_wil::err_returncode_policy_____::remove_if__lambda_f12aaf106d0879da545a13c0b04fcb63___
 * Callers:
 *     _lambda_8a34b5a072e294654496d34c017ecfd7_::operator()
 * Callees:
 *     ??1_Flist_node_remove_op@?$forward_list@V?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

void __fastcall std::forward_list_wil::com_ptr_t_CProcess_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CProcess_wil::err_returncode_policy_____::remove_if__lambda_f12aaf106d0879da545a13c0b04fcb63___(
        _QWORD **a1,
        __int64 a2)
{
  _QWORD *v2; // rax
  _BYTE *v3; // r10
  __int64 *v4; // r8
  _QWORD **v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v7; // [rsp+30h] [rbp-18h]

  v5 = a1;
  v7 = &v6;
  v2 = *a1;
  v6 = 0LL;
  if ( v2 )
  {
    v3 = *(_BYTE **)a2;
    do
    {
      if ( *v3 || v2[1] != **(_QWORD **)(a2 + 8) )
      {
        a1 = (_QWORD **)v2;
        v2 = (_QWORD *)*v2;
      }
      else
      {
        v4 = *a1;
        v2 = (_QWORD *)**a1;
        *v4 = 0LL;
        *a1 = v2;
        *v7 = (__int64)v4;
        v7 = v4;
      }
    }
    while ( v2 );
  }
  std::forward_list<wil::com_ptr_t<CProcess,wil::err_returncode_policy>>::_Flist_node_remove_op::~_Flist_node_remove_op((__int64)&v5);
}
