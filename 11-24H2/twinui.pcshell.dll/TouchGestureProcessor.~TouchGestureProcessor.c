/*
 * XREFs of ??1TouchGestureProcessor@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VTouchGestureProcessor@@@std@@QEBAXPEAVTouchGestureProcessor@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1PointerEventsDetector@TouchGestureProcessor@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall TouchGestureProcessor::~TouchGestureProcessor(TouchGestureProcessor *this, __int64 a2)
{
  RTL_SRWLOCK *v3; // rdi
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v4; // rsi
  struct IUnknown v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
  {
    winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
      (struct IUnknown *)this + 3,
      0LL);
    (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v3->Ptr + 104LL))(v3->Ptr, *((_QWORD *)this + 6));
    (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v3->Ptr + 120LL))(v3->Ptr, *((_QWORD *)this + 7));
    (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v3->Ptr + 136LL))(v3->Ptr, *((_QWORD *)this + 8));
    v4 = (TouchGestureProcessor *)((char *)this + 32);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 240LL))(
      *((_QWORD *)this + 4),
      *((_QWORD *)this + 9));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v4 + 256LL))(*(_QWORD *)v4, *((_QWORD *)this + 10));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v4 + 272LL))(*(_QWORD *)v4, *((_QWORD *)this + 11));
    v5.lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v3, &v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v5);
  }
  else
  {
    v4 = (TouchGestureProcessor *)((char *)this + 32);
  }
  TouchGestureProcessor::PointerEventsDetector::~PointerEventsDetector((void **)this + 17, a2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((TouchGestureProcessor *)((char *)this + 128));
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((TouchGestureProcessor *)((char *)this + 40));
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v3);
  if ( *((_QWORD *)this + 2) )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 2);
  }
  if ( *((_QWORD *)this + 1) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 1);
  }
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this);
  }
}
