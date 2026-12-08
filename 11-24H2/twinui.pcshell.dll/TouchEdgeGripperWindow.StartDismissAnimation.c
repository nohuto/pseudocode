/*
 * XREFs of ?StartDismissAnimation@TouchEdgeGripperWindow@@AEAAXXZ
 * Callers:
 *     ?Dismiss@TouchEdgeGripperWindow@@QEAAX_N@Z
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?AddRef@?$root_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@QEAAIXZ
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?GetElementVisual@ElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@SA@AEBUUIElement@3456@@Z
 *     ?GripperDismissAnimationStarted@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartAnimation@?$consume_Windows_UI_Xaml_IUIElement9@UUIElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall TouchEdgeGripperWindow::StartDismissAnimation(
        TouchEdgeGripperWindow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  const struct winrt::Windows::UI::Xaml::UIElement *ElementVisual; // rax
  __int64 v7; // r8
  struct IUnknown *v8; // rax
  TouchEdgeGripperWindow *v9; // rax
  TouchEdgeGripperWindow **v10; // rax
  TouchEdgeGripperWindow *v11; // rcx
  void (__fastcall ***v12)(_QWORD, void *, TouchEdgeGripperWindow **); // rcx
  __int64 v13; // rcx
  TouchEdgeGripperWindow *v14; // [rsp+20h] [rbp-50h] BYREF
  TouchEdgeGripperWindow *v15; // [rsp+28h] [rbp-48h] BYREF
  TouchEdgeGripperWindow **v16; // [rsp+30h] [rbp-40h] BYREF
  TouchEdgeGripperWindow *v17; // [rsp+38h] [rbp-38h]
  TouchEdgeGripperWindow **v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-28h] BYREF
  char v20[8]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  TouchEdgeGripperWindow **v22; // [rsp+60h] [rbp-10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v5 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)this + 15);
  if ( v5 )
  {
    v22 = 0LL;
    (**v5)(v5, &winrt::impl::guid_v<winrt::Windows::UI::Xaml::IUIElement>, (__int64 *)&v22);
    v16 = v22;
  }
  else
  {
    v16 = 0LL;
  }
  ElementVisual = winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview::GetElementVisual(
                    (const struct winrt::Windows::UI::Xaml::UIElement *)v20,
                    (__int64 *)&v16);
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::Compositor(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))ElementVisual,
    &v19,
    v7);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v20);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  LODWORD(v15) = 1;
  v8 = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
                            &v19,
                            &v18,
                            (unsigned int *)&v15);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 19, v8);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  v17 = 0LL;
  v9 = 0LL;
  if ( this )
  {
    v17 = this;
    winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::AddRef((__int64)this);
    v9 = this;
  }
  v17 = 0LL;
  v14 = v9;
  v18 = &v14;
  v10 = (TouchEdgeGripperWindow **)operator new(24LL);
  v18 = v10;
  *((_DWORD *)v10 + 2) = 1;
  v11 = v14;
  v14 = 0LL;
  v10[2] = v11;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v10 = (TouchEdgeGripperWindow *)off_1807BE4A8;
  v22 = v10;
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref((_QWORD **)&v14);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
    (__int64 **)this + 19,
    &v21,
    (__int64 *)&v22);
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
  v12 = (void (__fastcall ***)(_QWORD, void *, TouchEdgeGripperWindow **))*((_QWORD *)this + 18);
  if ( v12 )
  {
    v15 = 0LL;
    (**v12)(v12, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, &v15);
    v14 = v15;
  }
  else
  {
    v14 = 0LL;
  }
  winrt::impl::consume_Windows_UI_Xaml_IUIElement9<winrt::Windows::UI::Xaml::UIElement>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 15,
    &v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  TouchEdgeGestureTelemetry::GripperDismissAnimationStarted(v13);
  winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)this + 19);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
}
