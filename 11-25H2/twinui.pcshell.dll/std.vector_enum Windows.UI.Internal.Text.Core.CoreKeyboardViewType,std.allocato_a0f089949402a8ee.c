/*
 * XREFs of ??1?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CLauncherTipContextMenu::_EnumerateAndBuildMenu_::_1_::dtor$10
 *     _CLauncherTipContextMenu::CLauncherTipContextMenu_::_1_::dtor$10
 *     _HotkeyHandler::RaiseUiaNotificationForMonitorMove_::_1_::dtor$2
 *     _KeyboardHosting::TextUIViewInfo::TextUIViewInfo_::_1_::dtor$1
 *     _SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_ResumeCoro$1_::_1_::dtor$4
 *     _SnapAccessibilityHelpers::MonitorIDFinder::GetUIIDs_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnRemote_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(((_BYTE *)a1[2] - (_BYTE *)v2) & 0xFFFFFFFFFFFFFFFCuLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
