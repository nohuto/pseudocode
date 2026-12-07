/*
 * XREFs of _TSSession::TSSession_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$forward_list@V?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

void __fastcall TSSession::TSSession_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::forward_list<wil::com_ptr_t<CProcess,wil::err_returncode_policy>>::~forward_list<wil::com_ptr_t<CProcess,wil::err_returncode_policy>>((void **)(*(_QWORD *)(a2 + 48) + 40LL));
}
