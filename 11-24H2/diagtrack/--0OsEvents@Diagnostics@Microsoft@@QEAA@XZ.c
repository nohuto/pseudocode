/*
 * XREFs of ??0OsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D00F4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x180152CD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D3640 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::OsEvents *__fastcall Microsoft::Diagnostics::OsEvents::OsEvents(
        Microsoft::Diagnostics::OsEvents *this)
{
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::OsEvents::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 52) = 0;
  *((_BYTE *)this + 57) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_BYTE *)this + 69) = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::OsEvents::TimerCallback, this, 0LL);
  *((_QWORD *)this + 1) = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(this);
  v3 = CreateThreadpoolTimer(Microsoft::Diagnostics::OsEvents::TimerCallback, this, 0LL);
  *((_QWORD *)this + 2) = v3;
  if ( v3 )
  {
    pftDueTime = (_FILETIME)-300000000LL;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0xEA60u);
  }
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v4,
                      v5,
                      v6);
  v9[0] = L"OsEvents";
  v9[1] = 8LL;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)SettingsManager,
    (__int64)v9,
    (__int64)this);
  return this;
}
