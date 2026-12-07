/*
 * XREFs of ??$register_service_information@$$CBU_GUID@@@immersive_shell_component@winrt@@IEAAXAEBU_GUID@@@Z
 * Callers:
 *     ??0?$module_count_wrapper@UDashboardTaskbarButtonSettingsManager@implementation@Shell@Internal@Windows@winrt@@@details@wil@@QEAA@XZ
 *     ??0?$module_count_wrapper@UDragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@@details@wil@@QEAA@XZ
 *     ??0?$module_count_wrapper@UImeContextMenuManager@implementation@Shell@Internal@Windows@winrt@@@details@wil@@QEAA@XZ
 *     ??0AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0CopilotHotkeyManager@@QEAA@XZ
 *     ??0DashboardManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0FocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA@XZ
 *     ??0GamingPosturePositioner@@QEAA@XZ
 *     ??0InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0NPSMDesktopShellComponent@@QEAA@XZ
 *     ??0PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0RdpShellExtensionHost@@QEAA@XZ
 *     ??0ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@QEAA@XZ
 *     ??0WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$_Insert_counted_range@PEBUservice_description@immersive_shell_component@winrt@@@?$vector@Uservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@@1@PEBUservice_description@immersive_shell_component@winrt@@_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::immersive_shell_component::register_service_information<_GUID const>(__int64 a1, __int128 *a2)
{
  RTL_SRWLOCK *v3; // rdi
  __int128 v4; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  v4 = *a2;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v3 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  std::vector<winrt::immersive_shell_component::service_description>::_Insert_counted_range<winrt::immersive_shell_component::service_description const *>(
    a1 + 48,
    *(__int64 **)(a1 + 56),
    (__int64)&v4,
    1uLL,
    (__int64)v3);
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
  `eh vector destructor iterator'(
    (char *)&v4,
    32LL,
    1LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
}
