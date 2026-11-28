/*
 * XREFs of ??1CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010D558
 * Callers:
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x18010D528 (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::~CProvider(
        Microsoft::Diagnostics::EventMetadata::CProvider *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 8);
  std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(this);
}
