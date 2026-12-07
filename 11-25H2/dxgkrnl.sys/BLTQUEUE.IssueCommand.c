/*
 * XREFs of ?IssueCommand@BLTQUEUE@@AEAAJXZ
 * Callers:
 *     ?AcquireVidPnSourceOwnership@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@@Z
 *     ?Flush@BLTQUEUE@@QEAAXXZ
 *     ?NotifyGlobalVmBusStatusChange@BLTQUEUE@@QEAAXE@Z
 *     ?NotifyHostMonitorPowerState@BLTQUEUE@@QEAAXE@Z
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Reset@BLTQUEUE@@QEAAXE@Z
 *     ?UpdateDisplayModeInfo@BLTQUEUE@@QEAAXU_D3DDDI_RATIONAL@@I@Z
 * Callees:
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTQUEUE::IssueCommand(BLTQUEUE *this)
{
  _KMUTANT *v3; // rbx
  unsigned int v4; // edi

  *((_QWORD *)this + 91) = KeGetCurrentThread();
  *((LARGE_INTEGER *)this + 110) = KeQueryPerformanceCounter(0LL);
  KeSetEvent((PRKEVENT)this + 23, 0, 0);
  KeWaitForSingleObject((char *)this + 576, Executive, 0, 0, 0LL);
  *((_QWORD *)this + 91) = 0LL;
  if ( !(unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    return *((unsigned int *)this + 176);
  }
  v3 = (_KMUTANT *)((char *)this + 600);
  KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
  v4 = *((_DWORD *)this + 176);
  KeReleaseMutex(v3, 0);
  return v4;
}
