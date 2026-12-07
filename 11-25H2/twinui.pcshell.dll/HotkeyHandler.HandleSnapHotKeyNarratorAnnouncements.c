/*
 * XREFs of ?HandleSnapHotKeyNarratorAnnouncements@HotkeyHandler@@UEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@AEBU01@@Z
 *     ??1IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@XZ
 *     ?GetAndRemoveIntendedHotKeySnapInfo@HotkeyHandler@@AEAA?AUIntendedHotKeySnapInfo@1@PEAUHWND__@@@Z
 *     ?GetWindowStateIdForSnapInfo@HotkeyHandler@@AEAAIPEAUHWND__@@UIntendedHotKeySnapInfo@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseUiaNotificationForMonitorMove@HotkeyHandler@@AEAAXPEAUHWND__@@IUIntendedHotKeySnapInfo@1@@Z
 *     ?RaiseUiaNotificationForWindowArrangement@HotkeyHandler@@AEAAXPEAUHWND__@@I@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall HotkeyHandler::HandleSnapHotKeyNarratorAnnouncements(HotkeyHandler *a1, HWND a2, int a3, __int64 a4)
{
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // r9
  unsigned int WindowStateIdForSnapInfo; // edi
  HotkeyHandler::IntendedHotKeySnapInfo *v11; // rax
  __int64 v12; // r9
  HotkeyHandler::IntendedHotKeySnapInfo *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v15[56]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v16[3]; // [rsp+68h] [rbp-1h] BYREF
  int v17; // [rsp+84h] [rbp+1Bh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  while ( 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a1 + 56) - *((_QWORD *)a1 + 55)) >> 3) )
  {
    HotkeyHandler::GetAndRemoveIntendedHotKeySnapInfo((__int64)a1, v16, (__int64)a2, v7);
    v8 = v16[0];
    if ( !v16[0] )
    {
      HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)v16);
      return;
    }
    v14 = v16[0];
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[0] + 8LL))(v16[0]);
    if ( (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 80LL))(v8) == a2 )
    {
      if ( a3 == 1 )
      {
        v11 = HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
                (HotkeyHandler::IntendedHotKeySnapInfo *)v15,
                (const struct HotkeyHandler::IntendedHotKeySnapInfo *)v16);
        WindowStateIdForSnapInfo = HotkeyHandler::GetWindowStateIdForSnapInfo(
                                     (__int64)a1,
                                     (__int64)a2,
                                     (__int64)v11,
                                     v12);
      }
      else if ( a3 == 2 )
      {
        WindowStateIdForSnapInfo = 15002;
      }
      else
      {
        WindowStateIdForSnapInfo = 15030;
      }
      if ( v17 )
      {
        v13 = HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
                (HotkeyHandler::IntendedHotKeySnapInfo *)v15,
                (const struct HotkeyHandler::IntendedHotKeySnapInfo *)v16);
        HotkeyHandler::RaiseUiaNotificationForMonitorMove(
          (__int64)a1,
          (__int64)a2,
          WindowStateIdForSnapInfo,
          (__int64)v13);
      }
      else
      {
        HotkeyHandler::RaiseUiaNotificationForWindowArrangement(a1, a2, WindowStateIdForSnapInfo, v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)v16);
  }
}
