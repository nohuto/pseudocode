/*
 * XREFs of ??0?$implements@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     ??0SnapMigrationHandler@@QEAA@PEAUIWindowManagementEvents@@PEAUIImmersiveMonitorManager@@@Z
 * Callees:
 *     ??0?$producers_base@VTouchEdgeGripperHost@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::implements<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>::implements<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>(
        __int64 a1)
{
  _QWORD *v1; // r8

  winrt::impl::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v1[1] = 1LL;
  *v1 = &winrt::implements<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>::`vftable';
  return v1;
}
