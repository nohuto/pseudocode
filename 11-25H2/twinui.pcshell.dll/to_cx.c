/*
 * XREFs of ?to_cx@@YAPE$AAVString@Platform@@AEBUhstring@winrt@@@Z
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_ResumeCoro$1
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?__abi_winrt_ptrto_string_ctor@@YAPEAXPE$ADVString@Platform@@@Z
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=1
HSTRING __fastcall to_cx(__int64 *a1)
{
  HSTRING v1; // rdi
  HSTRING v2; // rbx
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v4 = 0LL;
  if ( *a1 )
  {
    winrt::hstring::operator=(&v4, a1);
    v1 = (HSTRING)v4;
  }
  v2 = __abi_winrt_ptrto_string_ctor(v1);
  WindowsDeleteString_0(v1);
  return v2;
}
