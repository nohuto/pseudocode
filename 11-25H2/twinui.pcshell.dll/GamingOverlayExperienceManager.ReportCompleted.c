/*
 * XREFs of ?ReportCompleted@GamingOverlayExperienceManager@@UEAAJIPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$get_begin_iterator@UIPropertySet@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@1@AEBUIPropertySet@3451@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??D?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@2345@@impl@winrt@@QEBA?AU?$IKeyValuePair@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@XZ
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uhstring@winrt@@U12@@2345@@impl@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?event_is_signaled@wil@@YA_NPEAX@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@IV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?Value@?$consume_Windows_Foundation_Collections_IKeyValuePair@U?$IKeyValuePair@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@XZ
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@Uhstring@4@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GamingOverlayExperienceManager::ReportCompleted(
        GamingOverlayExperienceManager *this,
        int a2,
        struct IUnknown *a3)
{
  unsigned int v5; // ebx
  void *v6; // rdx
  std::_Ref_count_base *v7; // rdi
  void *v8; // rdx
  __int64 v9; // rdx
  void *v10; // r8
  __int64 *v11; // rax
  winrt *v12; // rbx
  void *v13; // rdx
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-29h] BYREF
  __int64 v16; // [rsp+28h] [rbp-21h] BYREF
  void (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-19h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-11h] BYREF
  volatile signed __int32 *v19; // [rsp+40h] [rbp-9h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp+17h] BYREF
  RTL_SRWLOCK *v21; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+70h] [rbp+27h] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v25; // [rsp+B8h] [rbp+6Fh] BYREF

  v25 = a2;
  if ( !a2 )
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4108LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)0x80070057LL);
    return v5;
  }
  v21 = 0LL;
  wil::AcquireSRWLockExclusive(&v21, (RTL_SRWLOCK *)this + 64);
  v20 = 0LL;
  std::_Tree<std::_Tmap_traits<unsigned int,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>>>,0>>::find(
    (__int64 *)this + 66,
    (__int64)&v20,
    &v25);
  if ( v20 == *((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 66) )
  {
    v5 = -2147467260;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4117LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)0x80004004LL);
LABEL_22:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
    return v5;
  }
  *(_OWORD *)v23 = 0LL;
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v23, v20 + 5);
  v7 = v23[0];
  if ( !v23[0] )
  {
    v5 = -2147418113;
    v9 = 4120LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)v5);
    if ( v23[1] )
    {
      std::_Ref_count_base::_Decref(v23[1]);
    }
    goto LABEL_22;
  }
  if ( !wil::event_is_signaled(*(HANDLE *)v23[0], v6) )
  {
    v9 = 4123LL;
LABEL_10:
    v5 = -2147019873;
    goto LABEL_20;
  }
  if ( wil::event_is_signaled(*((HANDLE *)v7 + 1), v8) )
  {
    v9 = 4124LL;
    goto LABEL_10;
  }
  v20 = 0LL;
  winrt::copy_from_abi((winrt *)&v20, a3, v10);
  v11 = (__int64 *)winrt::Windows::Foundation::Collections::ValueSet::ValueSet((winrt::Windows::Foundation::Collections::ValueSet *)&v16);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)v7 + 3, v11);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  winrt::impl::get_begin_iterator<winrt::Windows::Foundation::Collections::IPropertySet,0>(&v15, &v20);
  v17 = 0LL;
  while ( winrt::Windows::Foundation::operator!=(&v15, &v17) )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Foundation::IInspectable>>::operator*(
      (__int64 *)&v15,
      (winrt *)&v22);
    v12 = winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Value(
            &v22,
            (winrt *)&v16);
    v19 = *winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<winrt::hstring>,winrt::hstring>::Value(
             &v22,
             &v18);
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v7 + 3,
      &v19,
      v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
    if ( v16 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v16);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>::operator++((__int64 *)&v15);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  wil::details::SetEvent(*((wil::details **)v7 + 1), v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  if ( v23[1] )
  {
    std::_Ref_count_base::_Decref(v23[1]);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
  return 0LL;
}
