/*
 * XREFs of _Microsoft::Diagnostics::LatencyData::Fire_::_1_::dtor$2 @ 0x180366DF1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::LatencyData::Fire_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 128);
}
