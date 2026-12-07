/*
 * XREFs of ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?LatencyToleranceTimerNotification@DXGADAPTER@@QEAAX_K@Z
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?NotifyPrimaryMonitorPowerChange@DXGADAPTER@@QEAAXE@Z
 *     ?NotifyProcessFreeze@DXGPROCESS@@QEAAXXZ
 *     ?NotifyProcessThaw@DXGPROCESS@@QEAAXXZ
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callees:
 *     ?ComputeLatencyToleranceForMemoryComponents@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 */

void __fastcall DXGADAPTER::UpdateLatencyTolerances(DXGADAPTER *this)
{
  struct _KTHREAD *v1; // rdx
  int v3; // eax
  int v4; // eax
  ULONGLONG v5; // r8
  ULONGLONG v6; // rbx
  unsigned int v7; // edx
  int v8; // ecx
  KSPIN_LOCK *v9; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  char v11; // [rsp+48h] [rbp-10h]

  v1 = (struct _KTHREAD *)*((_QWORD *)this + 468);
  v9 = (KSPIN_LOCK *)((char *)this + 3736);
  v11 = 0;
  if ( v1 != KeGetCurrentThread() )
  {
    KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
    v9[1] = (KSPIN_LOCK)KeGetCurrentThread();
    v11 = 1;
  }
  if ( *((_QWORD *)this + 454) && *((_DWORD *)this + 40) != 1 )
  {
    v3 = *((_DWORD *)this + 857);
    if ( *((_BYTE *)this + 3714) )
    {
      if ( !v3 )
      {
        v5 = *((_QWORD *)this + 455);
        v6 = *((_QWORD *)this + 461);
        goto LABEL_12;
      }
      v4 = *((_DWORD *)this + 929);
      if ( !v4 )
      {
LABEL_11:
        v5 = *((_QWORD *)this + 446);
        v6 = *((_QWORD *)this + 459);
LABEL_12:
        if ( *((_BYTE *)this + 3712) )
        {
          DXGADAPTER::SetPowerComponentLatencyCB(this, *((_DWORD *)this + 855), v5);
        }
        v7 = *((_DWORD *)this + 856);
        if ( v7 != -1 )
        {
          DXGADAPTER::SetPowerComponentLatencyCB(this, v7, v6);
        }
        goto LABEL_4;
      }
      if ( v4 != 2 )
      {
        v6 = *((_QWORD *)this + 460);
        if ( v4 == 3 )
        {
          v5 = *((_QWORD *)this + 452);
        }
        else
        {
          v5 = *((_QWORD *)this + 448);
        }
        goto LABEL_12;
      }
      v5 = *((_QWORD *)this + 450);
    }
    else
    {
      if ( !v3 || (v8 = *((_DWORD *)this + 929), (unsigned int)(v8 - 2) <= 1) )
      {
        v5 = *((_QWORD *)this + 456);
        v6 = *((_QWORD *)this + 462);
        goto LABEL_12;
      }
      if ( !v8 )
      {
        goto LABEL_11;
      }
      v5 = *((_QWORD *)this + 448);
    }
    v6 = *((_QWORD *)this + 460);
    goto LABEL_12;
  }
LABEL_4:
  DXGADAPTER::ComputeLatencyToleranceForMemoryComponents(this);
  if ( v11 )
  {
    v11 = 0;
    v9[1] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
