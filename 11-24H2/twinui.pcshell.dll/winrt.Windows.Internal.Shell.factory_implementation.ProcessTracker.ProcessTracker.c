/*
 * XREFs of ??0ProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??$make_factory@UProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callees:
 *     ??0?$producers_base@UProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@V?$tuple@UIActivationFactory@Foundation@Windows@winrt@@UIProcessTrackerStatics@Shell@Internal@34@@std@@@impl@winrt@@QEAA@XZ
 *     ??0ProcessTracker@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker *__fastcall winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker::ProcessTracker(
        winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker *this)
{
  _QWORD *v3; // [rsp+38h] [rbp+10h]

  winrt::impl::producers_base<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::IProcessTrackerStatics>>::producers_base<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::IProcessTrackerStatics>>((_QWORD *)this + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker>::`vftable';
  v3 = operator new(120LL);
  memset_0(v3, 0, 0x78uLL);
  winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessTracker((winrt::Windows::Internal::Shell::implementation::ProcessTracker *)v3);
  *v3 = &winrt::Windows::Internal::Shell::implementation::ProcessTracker::`vftable';
  *((_QWORD *)this + 4) = v3 + 2;
  return this;
}
