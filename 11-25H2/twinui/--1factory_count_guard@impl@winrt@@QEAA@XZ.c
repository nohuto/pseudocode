/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x1802035D8
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::Services::Iris::IrisCreative_winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory_::call__lambda_f2d2bd2f21d3b5d0093a056179f012c2__&__::_1_::dtor$3 @ 0x1803BBC9D (_winrt--impl--factory_cache_entry_winrt--WindowsUdk--Services--Iris--IrisCreative_winrt--Windows.c)
 *     _winrt::WindowsUdk::Services::Iris::IrisService::GetDefaultAsync_::_1_::dtor$1 @ 0x1803BBF36 (_winrt--WindowsUdk--Services--Iris--IrisService--GetDefaultAsync_--_1_--dtor$1.c)
 *     _DisplayMonitorInfoSyncComponent::DisplayMonitorInfoSyncComponent_::_1_::dtor$8 @ 0x1803BFA04 (_DisplayMonitorInfoSyncComponent--DisplayMonitorInfoSyncComponent_--_1_--dtor$8.c)
 *     _winrt::Windows::Data::Json::JsonObject::JsonObject_::_1_::dtor$1 @ 0x1803BFEF8 (_winrt--Windows--Data--Json--JsonObject--JsonObject_--_1_--dtor$1.c)
 *     _winrt::Windows::Data::Json::JsonValue::CreateNumberValue_::_1_::dtor$1 @ 0x1803BFF0A (_winrt--Windows--Data--Json--JsonValue--CreateNumberValue_--_1_--dtor$1.c)
 *     _winrt::WindowsUdk::Services::Iris::IrisCreative::IrisCreative_::_1_::dtor$1 @ 0x1803C01E2 (_winrt--WindowsUdk--Services--Iris--IrisCreative--IrisCreative_--_1_--dtor$1.c)
 *     __lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator()_::_1_::dtor$4 @ 0x1803C0218 (__lambda_cc2eabd5bd158a9cd8c89d45ef64b057_--operator()_--_1_--dtor$4.c)
 *     _Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension_::_1_::dtor$7 @ 0x1803C066C (_Windows--Internal--UI--WindowsTip--CreateSoftLandingExtension_--_1_--dtor$7.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadata_::_1_::dtor$7 @ 0x1803C06A2 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--CreateSoftLandingMetadata_--_1_--dtor$7.c)
 *     _winrt::Windows::Data::Json::JsonObject::Parse_::_1_::dtor$1 @ 0x1803C07F8 (_winrt--Windows--Data--Json--JsonObject--Parse_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
