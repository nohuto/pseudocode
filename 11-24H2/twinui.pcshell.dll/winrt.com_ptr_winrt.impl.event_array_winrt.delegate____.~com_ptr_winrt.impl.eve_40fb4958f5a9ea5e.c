/*
 * XREFs of ??1?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _UnderlayInstance::UnderlayInstance_::_1_::dtor$1
 *     _UnderlayInstance::UnderlayInstance_::_1_::dtor$2
 *     _winrt::event_winrt::delegate____::operator()___::_1_::dtor$0
 *     _winrt::event_winrt::delegate____::remove_::_1_::dtor$0
 *     _winrt::event_winrt::delegate____::remove_::_1_::dtor$2
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance____::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::~com_ptr<winrt::impl::event_array<winrt::delegate<>>>(
        unsigned int **a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref(a1);
  }
}
