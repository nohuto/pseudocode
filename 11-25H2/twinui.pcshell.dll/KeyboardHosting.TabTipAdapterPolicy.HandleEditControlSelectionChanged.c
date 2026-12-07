/*
 * XREFs of ?HandleEditControlSelectionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 * Callers:
 *     ?OnEditControlSelectionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlSelectionChangedEventArgs@45678@@Z
 * Callees:
 *     ??$HandleEditControlSelectionChanged@AEAMAEAMAEAMAEAMIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAM000$$QEAIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?GetCurrentMonitorWithRect@TabTipAdapterPolicy@KeyboardHosting@@CAPEAUHMONITOR__@@URect@Foundation@Windows@@@Z
 *     ?GetMonitorHandle@MonitorInformation@KeyboardHosting@@QEBAPEAUHMONITOR__@@XZ
 *     ?GetScaleFactor@MonitorInformation@KeyboardHosting@@QEBA?AW4DEVICE_SCALE_FACTOR@@XZ
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 *     ?UpdateMonitorInfoInternal@MonitorInformation@KeyboardHosting@@AEAAXXZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleEditControlSelectionChanged(
        __int64 a1,
        float *a2,
        int *a3)
{
  HMONITOR CurrentMonitorWithRect; // rax
  HMONITOR v7; // rdi
  int ScaleFactor; // eax
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  float v16[14]; // [rsp+40h] [rbp-38h] BYREF

  if ( GetSystemMetrics(80) <= 1 )
  {
    CurrentMonitorWithRect = MonitorFromWindow(0LL, 1u);
  }
  else
  {
    *(_OWORD *)v16 = *(_OWORD *)a2;
    CurrentMonitorWithRect = KeyboardHosting::TabTipAdapterPolicy::GetCurrentMonitorWithRect(v16);
  }
  v7 = CurrentMonitorWithRect;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 232));
  *(_QWORD *)(a1 + 240) = v7;
  KeyboardHosting::MonitorInformation::UpdateMonitorInfoInternal((KeyboardHosting::MonitorInformation *)(a1 + 232));
  if ( a1 != -232 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 232));
  }
  if ( KeyboardHosting::MonitorInformation::GetMonitorHandle((PSRWLOCK)(a1 + 408)) != v7 )
  {
    KeyboardHosting::MonitorInformation::SetMonitor((RTL_SRWLOCK *)(a1 + 408), v7);
  }
  ScaleFactor = KeyboardHosting::MonitorInformation::GetScaleFactor((PSRWLOCK)(a1 + 232));
  v9 = *a2;
  if ( ScaleFactor )
  {
    v10 = (float)ScaleFactor;
    v9 = (float)(v9 * 100.0) / (float)ScaleFactor;
  }
  else
  {
    v10 = 0.0;
  }
  v16[0] = v9;
  v11 = a2[1];
  if ( ScaleFactor )
  {
    v11 = (float)(v11 * 100.0) / v10;
  }
  v12 = a2[2];
  v16[1] = v11;
  if ( ScaleFactor )
  {
    v12 = (float)(v12 * 100.0) / v10;
  }
  v13 = a2[3];
  v16[2] = v12;
  if ( ScaleFactor )
  {
    v13 = (float)(v13 * 100.0) / v10;
  }
  v16[3] = v13;
  LODWORD(v15) = ScaleFactor;
  *(_OWORD *)(a1 + 144) = *(_OWORD *)v16;
  *(_OWORD *)(a1 + 160) = *(_OWORD *)a2;
  *a3 = 0;
  TouchKeyboardExperienceTelemetryLogger::HandleEditControlSelectionChanged<float &,float &,float &,float &,unsigned int,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    (int *)(a1 + 144),
    (int *)(a1 + 148),
    (int *)(a1 + 152),
    (int *)(a1 + 156),
    (int *)&v15,
    a3,
    v15);
  return 0LL;
}
