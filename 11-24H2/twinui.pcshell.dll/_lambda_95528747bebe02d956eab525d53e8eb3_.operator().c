/*
 * XREFs of _lambda_95528747bebe02d956eab525d53e8eb3_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Xaml::Controls::ListViewBase_winrt::Windows::UI::Xaml::Controls::DragItemsCompletedEventArgs___lambda_95528747bebe02d956eab525d53e8eb3___::Invoke
 * Callees:
 *     ??$try_query@UIVirtualDesktopSwitcherHost@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherHost@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?StartPointerExitedTimer@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_95528747bebe02d956eab525d53e8eb3_::operator()(
        struct IWeakReference **a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  signed int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-28h]
  unsigned int v11; // [rsp+38h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h]
  struct IUnknown v13; // [rsp+80h] [rbp+28h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v14; // [rsp+88h] [rbp+30h]
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v15; // [rsp+90h] [rbp+38h]
  signed int v16; // [rsp+98h] [rbp+40h] BYREF

  v15 = a3;
  v14 = a2;
  wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherHost>(a1, (void **)&v8);
  if ( v8 )
  {
    v5 = (v8 - 8) & -(__int64)(v8 != 0);
    v9 = (v5 + 32) & -(__int64)(v5 != 0);
    v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v9, 1);
    *(_BYTE *)(v5 + 456) = 0;
    *(_BYTE *)(v5 + 458) = 0;
    v13.lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(v5 + 296), &v13);
    if ( v13.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
    }
    LODWORD(v13.lpVtbl) = 0;
    v6 = *(_QWORD *)a3;
    v11 = 0;
    v12 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v6 + 56LL))(v6, &v13);
    winrt::check_hresult(&v16, v7, &v11);
    if ( !LODWORD(v13.lpVtbl) )
    {
      VirtualDesktopSwitcherHost::StartPointerExitedTimer((VirtualDesktopSwitcherHost *)v5);
    }
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v9);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a3);
}
