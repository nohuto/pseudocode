/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_1_::dtor$24 @ 0x180366E03
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_1_::dtor_24(
        __int64 a1,
        __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 240);
}
