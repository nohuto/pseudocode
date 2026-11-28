/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath_::_1_::dtor$0 @ 0x18035D8D9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  ExclusiveLock::~ExclusiveLock((PSRWLOCK *)(a2 + 120));
}
