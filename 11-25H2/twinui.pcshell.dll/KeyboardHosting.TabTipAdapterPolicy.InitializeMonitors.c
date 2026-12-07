/*
 * XREFs of ?InitializeMonitors@TabTipAdapterPolicy@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@TabTipAdapterPolicy@KeyboardHosting@@QEAAJAEBUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ?LoadPinnedMonitor@TabTipAdapterPolicy@KeyboardHosting@@AEAAPEAUHMONITOR__@@XZ
 *     ?UpdateMonitorInfoInternal@MonitorInformation@KeyboardHosting@@AEAAXXZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::InitializeMonitors(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  HMONITOR v3; // rsi
  HMONITOR PinnedMonitor; // rax
  double v6; // xmm1_8
  double *Ptr; // rax
  double v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 29;
  v3 = MonitorFromWindow(0LL, 1u);
  AcquireSRWLockExclusive(v2);
  this[30].Ptr = v3;
  KeyboardHosting::MonitorInformation::UpdateMonitorInfoInternal((KeyboardHosting::MonitorInformation *)&this[29]);
  if ( this != (RTL_SRWLOCK *)-232LL )
  {
    ReleaseSRWLockExclusive(this + 29);
  }
  AcquireSRWLockExclusive(this + 51);
  this[52].Ptr = v3;
  KeyboardHosting::MonitorInformation::UpdateMonitorInfoInternal((KeyboardHosting::MonitorInformation *)&this[51]);
  if ( this != (RTL_SRWLOCK *)-408LL )
  {
    ReleaseSRWLockExclusive(this + 51);
  }
  PinnedMonitor = KeyboardHosting::TabTipAdapterPolicy::LoadPinnedMonitor((KeyboardHosting::TabTipAdapterPolicy *)this);
  if ( PinnedMonitor )
  {
    v3 = PinnedMonitor;
  }
  AcquireSRWLockExclusive(this + 40);
  this[41].Ptr = v3;
  KeyboardHosting::MonitorInformation::UpdateMonitorInfoInternal((KeyboardHosting::MonitorInformation *)&this[40]);
  if ( this != (RTL_SRWLOCK *)-320LL )
  {
    ReleaseSRWLockExclusive(this + 40);
  }
  BYTE4(this[82].Ptr) = 0;
  v8 = 0.0;
  if ( (unsigned int)GetMonitorSizeOverride(&v8) )
  {
    v6 = v8;
    if ( v8 >= 5.0 && v8 <= 100.0 )
    {
      Ptr = (double *)this[27].Ptr;
      BYTE4(this[82].Ptr) = 1;
      Ptr[42] = v6;
      *((_BYTE *)Ptr + 328) = 1;
    }
  }
  return 0LL;
}
