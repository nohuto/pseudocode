/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator()_::_1_::dtor$4
 *     _DisplayMonitorInfoSyncComponent::DisplayMonitorInfoSyncComponent_::_1_::dtor$8
 *     _Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension_::_1_::dtor$7
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadata_::_1_::dtor$7
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::Services::Iris::IrisCreative_winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory_::call__lambda_f2d2bd2f21d3b5d0093a056179f012c2__&__::_1_::dtor$3
 *     _winrt::Windows::Data::Json::JsonObject::JsonObject_::_1_::dtor$1
 *     _winrt::Windows::Data::Json::JsonObject::Parse_::_1_::dtor$1
 *     _winrt::Windows::Data::Json::JsonValue::CreateNumberValue_::_1_::dtor$1
 *     _winrt::WindowsUdk::Services::Iris::IrisCreative::IrisCreative_::_1_::dtor$1
 *     _winrt::WindowsUdk::Services::Iris::IrisService::GetDefaultAsync_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
