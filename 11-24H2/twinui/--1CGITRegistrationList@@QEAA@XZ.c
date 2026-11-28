/*
 * XREFs of ??1CGITRegistrationList@@QEAA@XZ @ 0x180086014
 * Callers:
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x180085A48 (--1EDPNotificationHost@@UEAA@XZ.c)
 *     ??1CAppCrusher@@UEAA@XZ @ 0x180085C04 (--1CAppCrusher@@UEAA@XZ.c)
 *     ??1CRudeWindowManager@@UEAA@XZ @ 0x180085EC0 (--1CRudeWindowManager@@UEAA@XZ.c)
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x180085F78 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1800FB08C (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x1800FF8B0 (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x1801778E0 (--1CCompatibilityPolicyManager@@UEAA@XZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x180249134 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x180272B24 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x180282588 (--1CSyncIAMEventHandler@@UEAA@XZ.c)
 *     ??1GlobalRudeWindowNotifications@@UEAA@XZ @ 0x1802D3388 (--1GlobalRudeWindowNotifications@@UEAA@XZ.c)
 *     ??1CImmersiveSettingsCache@@UEAA@XZ @ 0x1802D7690 (--1CImmersiveSettingsCache@@UEAA@XZ.c)
 *     ??1ShellTargetingTracker@@UEAA@XZ @ 0x1803102A8 (--1ShellTargetingTracker@@UEAA@XZ.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x18035A778 (--1TabletModeController@@UEAA@XZ.c)
 *     _TabletModeController::TabletModeController_::_1_::dtor$5 @ 0x1803C393C (_TabletModeController--TabletModeController_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CGITRegistrationList::~CGITRegistrationList(CGITRegistrationList *this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi
  __int64 v4; // rax
  __int64 v5; // rcx

  v1 = (unsigned __int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *v1; ++i )
    {
      v4 = *((_QWORD *)this + 2);
      v5 = *(_QWORD *)(v4 + 8 * i);
      if ( v5 )
      {
        *(_QWORD *)(v4 + 8 * i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *v1 = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
