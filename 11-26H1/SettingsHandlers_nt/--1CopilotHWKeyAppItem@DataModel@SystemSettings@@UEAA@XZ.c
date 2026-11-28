/*
 * XREFs of ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ @ 0x18017C4EC
 * Callers:
 *     ??_GCopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18017CE50 (--_GCopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::~CopilotHWKeyAppItem(volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 23);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 22);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 21);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 20);
  SystemSettings::DataModel::CSettingBase::~CSettingBase((SystemSettings::DataModel::CSettingBase *)this);
}
