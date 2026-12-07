/*
 * XREFs of ?StopVSync@BLTQUEUE_REMOTE_VSYNC_SOURCE@@UEAAXXZ
 * Callers:
 *     ??1BLTQUEUE_REMOTE_VSYNC_SOURCE@@UEAA@XZ
 * Callees:
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendVsyncControl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJU_LUID@@IPEAX_N@Z
 *     Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE_REMOTE_VSYNC_SOURCE::StopVSync(BLTQUEUE_REMOTE_VSYNC_SOURCE *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  _KTIMER *v3; // rcx
  struct DXGGLOBAL *Global; // rax
  struct DXGADAPTER *Adapter; // rax
  __int64 v6; // rdx

  if ( *((_BYTE *)this + 104) )
  {
    *((_BYTE *)this + 104) = 0;
    IsEnabledDeviceUsageNoInline = Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline();
    v3 = (_KTIMER *)((char *)this + 8);
    if ( IsEnabledDeviceUsageNoInline )
    {
      KeCancelTimer(v3);
    }
    else
    {
      KeCancelTimer(v3);
      KeFlushQueuedDpcs();
    }
    Global = DXGGLOBAL::GetGlobal();
    if ( (int)DXG_GUEST_GLOBAL_VMBUS::VmBusSendVsyncControl(
                *((DXG_GUEST_GLOBAL_VMBUS **)Global + 210),
                *(struct _LUID *)((char *)this + 108),
                *((_DWORD *)this + 29),
                (char *)this + 72,
                0) < 0 )
    {
      Adapter = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
      WdLogSingleEntry3(3LL, (__int64)Adapter, *((unsigned int *)this + 29), v6);
      WdLogGlobalForLineNumber = 180;
    }
  }
}
