/*
 * XREFs of _Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks_::_1_::dtor$0 @ 0x18035F17C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 40);
}
