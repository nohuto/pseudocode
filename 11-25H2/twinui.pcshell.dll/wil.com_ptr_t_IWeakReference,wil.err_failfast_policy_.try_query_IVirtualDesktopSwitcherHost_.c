/*
 * XREFs of ??$try_query@UIVirtualDesktopSwitcherHost@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherHost@@Uerr_failfast_policy@wil@@@1@XZ
 * Callers:
 *     ?VirtualDesktopSwitcherHostHookProc@VirtualDesktopSwitcherHook@@CA_JH_K_J@Z
 *     _lambda_0448dd6b07ee8d154ed22029eec6a770_::operator()
 *     _lambda_070e192e9fba98d43315428c14debf7b_::operator()
 *     _lambda_28e2deb1c60008eafa8d487ea9ad6bb5_::operator()
 *     _lambda_72e1dcf1d191a1fe628d31ef24d41038_::operator()
 *     _lambda_828944ce103634e2e050a423f7a4c10d_::operator()
 *     _lambda_941eca72fc43b2c4835a5fc6680f0a4a_::operator()
 *     _lambda_95528747bebe02d956eab525d53e8eb3_::operator()
 *     _lambda_ec805711c79670d05ccf93f6b458b0f9_::operator()
 *     VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync$_ResumeCoro$1
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_eba64241e9b90ff96c214d869f8d7087___::Invoke
 * Callees:
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 */

void **__fastcall wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherHost>(
        struct IWeakReference **a1,
        void **a2)
{
  struct IWeakReference *v3; // rcx

  v3 = *a1;
  *a2 = 0LL;
  wil::details::weak_query_policy::query(v3, &GUID_1be71764_e771_4442_b78f_eda2c7f067f3, a2);
  return a2;
}
