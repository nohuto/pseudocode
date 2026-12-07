/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@V?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??0CRTThreadManager@@QEAA@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::list<wil::com_ptr_t<CLocalMmcssWorkQueue,wil::err_returncode_policy>>::_Alloc_sentinel_and_proxy(
        _QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(24LL);
  *result = result;
  result[1] = result;
  *a1 = result;
  return result;
}
