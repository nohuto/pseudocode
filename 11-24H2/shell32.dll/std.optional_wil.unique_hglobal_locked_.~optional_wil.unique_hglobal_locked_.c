/*
 * XREFs of ??1?$optional@Uunique_hglobal_locked@wil@@@std@@QEAA@XZ
 * Callers:
 *     _CCopyThread::DoCopy_::_1_::dtor$1
 * Callees:
 *     ??1?$_Optional_destruct_base@Uunique_hglobal_locked@wil@@$0A@@std@@QEAA@XZ
 */

// attributes: thunk
BOOL __fastcall std::optional<wil::unique_hglobal_locked>::~optional<wil::unique_hglobal_locked>(__int64 a1)
{
  return std::_Optional_destruct_base<wil::unique_hglobal_locked,0>::~_Optional_destruct_base<wil::unique_hglobal_locked,0>(a1);
}
