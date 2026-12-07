/*
 * XREFs of ?SendHostMonitorPowerMsg@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IE@Z
 * Callers:
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     _lambda_45359a313f17151045e4a29f2155e221_::operator()
 */

void __fastcall HOSTVMMONITORMAPPING::SendHostMonitorPowerMsg(KSPIN_LOCK *this, struct _LUID a2, int a3, char a4)
{
  char *v4; // rbx
  HOSTVMMONITORMAPPING *v6; // rbx
  __int64 v7; // rdx
  _QWORD v8[5]; // [rsp+20h] [rbp-50h] BYREF
  char *v9; // [rsp+48h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  char v11; // [rsp+68h] [rbp-8h]
  struct _LUID v12; // [rsp+98h] [rbp+28h] BYREF
  int v13; // [rsp+A0h] [rbp+30h] BYREF
  char v14; // [rsp+A8h] [rbp+38h] BYREF

  v14 = a4;
  v13 = a3;
  v12 = a2;
  v4 = (char *)(this + 2);
  v11 = 0;
  v9 = (char *)(this + 2);
  KeAcquireInStackQueuedSpinLock(this + 2, &LockHandle);
  *((_QWORD *)v4 + 1) = KeGetCurrentThread();
  v6 = (HOSTVMMONITORMAPPING *)*this;
  v8[0] = &v12;
  v8[1] = &v13;
  v8[2] = &v14;
  v11 = 1;
  do
  {
    if ( v6 == (HOSTVMMONITORMAPPING *)this )
    {
      break;
    }
    v7 = (__int64)v6;
    v6 = *(HOSTVMMONITORMAPPING **)v6;
  }
  while ( lambda_45359a313f17151045e4a29f2155e221_::operator()((__int64)v8, v7) );
  if ( v11 )
  {
    v11 = 0;
    *((_QWORD *)v9 + 1) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
