/*
 * XREFs of ??$emplace_front@AEAV?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@@?$list@V?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@AEAV23@@Z
 * Callers:
 *     ?GetApoWorkQueueId@CRTThreadManager@@QEAAKXZ
 * Callees:
 *     ??$_Emplace@AEAV?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@@?$list@V?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAPEAU?$_List_node@V?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@PEAX@1@QEAU21@AEAV?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@@Z
 */

_QWORD *__fastcall std::list<wil::com_ptr_t<CLocalMmcssWorkQueue,wil::err_returncode_policy>>::emplace_front<wil::com_ptr_t<CLocalMmcssWorkQueue,wil::err_returncode_policy> &>(
        __int64 **a1,
        __int64 *a2)
{
  return std::list<wil::com_ptr_t<CLocalMmcssWorkQueue,wil::err_returncode_policy>>::_Emplace<wil::com_ptr_t<CLocalMmcssWorkQueue,wil::err_returncode_policy> &>(
           (__int64)a1,
           **a1,
           a2)
       + 2;
}
