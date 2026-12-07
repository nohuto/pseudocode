/*
 * XREFs of ?NotifyPrimaryMonitorPowerChange@DXGADAPTER@@QEAAXE@Z
 * Callers:
 *     ?PowerSettingCallback@DXGADAPTER@@SAJPEBU_GUID@@PEAXK1@Z
 * Callees:
 *     ?ComputeLatencyTolerancesForEngineComponents@DXGADAPTER@@QEAAXXZ
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::NotifyPrimaryMonitorPowerChange(KSPIN_LOCK *this, char a2)
{
  char *v2; // rbx
  __int64 v5; // r8
  bool v6; // zf
  BOOL v7; // [rsp+20h] [rbp-48h]
  char *v8; // [rsp+38h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  char v10; // [rsp+58h] [rbp-10h]

  v2 = (char *)(this + 467);
  v10 = 0;
  v8 = (char *)(this + 467);
  KeAcquireInStackQueuedSpinLock(this + 467, &LockHandle);
  v6 = bTracingEnabled == 0;
  *((_QWORD *)v2 + 1) = KeGetCurrentThread();
  v10 = 1;
  *((_BYTE *)this + 3714) = a2;
  if ( !v6 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    v7 = a2 != 0;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_PrimaryMonitorPowerChange,
      v5,
      this,
      v7);
  }
  this[445] = (KSPIN_LOCK)this + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFD0uLL) + 3512;
  DXGADAPTER::UpdateLatencyTolerances((DXGADAPTER *)this);
  DXGADAPTER::ComputeLatencyTolerancesForEngineComponents((DXGADAPTER *)this);
  if ( v10 )
  {
    v10 = 0;
    *((_QWORD *)v8 + 1) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
