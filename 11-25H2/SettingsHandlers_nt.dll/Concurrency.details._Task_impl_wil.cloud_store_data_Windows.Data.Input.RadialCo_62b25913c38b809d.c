/*
 * XREFs of ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 * Callers:
 *     ??_G?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ
 */

void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        void **this)
{
  __int64 v2; // rdx

  *this = &Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation((Concurrency::details::_Task_impl_base *)this);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)(this + 40), v2);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(this + 34);
  Concurrency::details::_Task_impl_base::~_Task_impl_base((Concurrency::details::_Task_impl_base *)this);
}
