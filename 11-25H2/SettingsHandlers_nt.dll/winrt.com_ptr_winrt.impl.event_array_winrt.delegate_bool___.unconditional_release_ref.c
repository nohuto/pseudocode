/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 * Callers:
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z
 *     ??1?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ
 *     ??4?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z
 *     ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callees:
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z
 *     ??3@YAXPEAX@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 */

void __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(
        unsigned int **a1)
{
  unsigned int *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( !(unsigned int)winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)v1) )
  {
    std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(
      (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v1 + 2),
      (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v1[2 * v1[1] + 2]);
    operator delete(v1);
  }
}
