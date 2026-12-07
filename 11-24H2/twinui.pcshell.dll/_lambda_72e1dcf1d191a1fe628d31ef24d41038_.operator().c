/*
 * XREFs of _lambda_72e1dcf1d191a1fe628d31ef24d41038_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::UI::Xaml::Controls::DragItemsStartingEventHandler__lambda_72e1dcf1d191a1fe628d31ef24d41038___::Invoke
 * Callees:
 *     ??$try_query@UIVirtualDesktopSwitcherHost@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherHost@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?StopPointerExitedTimer@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_72e1dcf1d191a1fe628d31ef24d41038_::operator()(struct IWeakReference **a1)
{
  VirtualDesktopSwitcherHost *v1; // rbx
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h] BYREF
  int v4; // [rsp+30h] [rbp-18h]

  wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherHost>(a1, (void **)&v2);
  if ( v2 )
  {
    v1 = (VirtualDesktopSwitcherHost *)((v2 - 8) & -(__int64)(v2 != 0));
    v3 = ((unsigned __int64)v1 + 32) & -(__int64)(v1 != 0LL);
    v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v3, 1);
    *((_BYTE *)v1 + 456) = 1;
    *((_BYTE *)v1 + 458) = 1;
    VirtualDesktopSwitcherHost::StopPointerExitedTimer(v1);
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v2);
}
