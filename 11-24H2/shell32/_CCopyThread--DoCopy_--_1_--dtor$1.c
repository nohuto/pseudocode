/*
 * XREFs of _CCopyThread::DoCopy_::_1_::dtor$1 @ 0x1805F33EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CCopyThread::DoCopy_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::optional<wil::unique_hglobal_locked>::~optional<wil::unique_hglobal_locked>(a2 + 408);
}
