/*
 * XREFs of ?RaiseStateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXXZ
 * Callers:
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownAsync$_ResumeCoro$1_::_1_::catch$26
 * Callees:
 *     ??$?R$$V@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::RaiseStateChanged(
        RTL_SRWLOCK *a1)
{
  winrt::event<winrt::delegate<>>::operator()<>(a1 + 6);
}
