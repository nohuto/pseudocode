/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x18020465C
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::Services::Iris::IrisCreative_winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory_::call__lambda_f2d2bd2f21d3b5d0093a056179f012c2__&__::_1_::dtor$3 @ 0x1803BC4E3 (_winrt--impl--factory_cache_entry_winrt--WindowsUdk--Services--Iris--IrisCreative_winrt--Windows.c)
 *     _winrt::WindowsUdk::Services::Iris::IrisService::GetDefaultAsync_::_1_::dtor$1 @ 0x1803BC76C (_winrt--WindowsUdk--Services--Iris--IrisService--GetDefaultAsync_--_1_--dtor$1.c)
 *     _DisplayMonitorInfoSyncComponent::DisplayMonitorInfoSyncComponent_::_1_::dtor$8 @ 0x1803C0270 (_DisplayMonitorInfoSyncComponent--DisplayMonitorInfoSyncComponent_--_1_--dtor$8.c)
 *     _winrt::Windows::Data::Json::JsonObject::JsonObject_::_1_::dtor$1 @ 0x1803C0764 (_winrt--Windows--Data--Json--JsonObject--JsonObject_--_1_--dtor$1.c)
 *     _winrt::Windows::Data::Json::JsonValue::CreateNumberValue_::_1_::dtor$1 @ 0x1803C0776 (_winrt--Windows--Data--Json--JsonValue--CreateNumberValue_--_1_--dtor$1.c)
 *     _winrt::WindowsUdk::Services::Iris::IrisCreative::IrisCreative_::_1_::dtor$1 @ 0x1803C0A4E (_winrt--WindowsUdk--Services--Iris--IrisCreative--IrisCreative_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension_::_1_::dtor$7 @ 0x1803C0E62 (_Windows--Internal--UI--WindowsTip--CreateSoftLandingExtension_--_1_--dtor$7.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadata_::_1_::dtor$7 @ 0x1803C0E98 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--CreateSoftLandingMetadata_--_1_--dtor$7.c)
 *     _winrt::Windows::Data::Json::JsonObject::Parse_::_1_::dtor$1 @ 0x1803C0FEE (_winrt--Windows--Data--Json--JsonObject--Parse_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
