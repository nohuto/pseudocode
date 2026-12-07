/*
 * XREFs of ?VidSchPeriodicMonitoredFenceTimerCallback@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchCalculatePeriodicMonitoredFenceTimerDueTime@@YA_J_J00H@Z
 *     ?VidSchiGetCurrentVSyncPeriod100ns@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     McTemplateK0pqqiix_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchiCalculatePeriodicTargetFrameNumber
 *     VidSchSignalSyncObjectsFromCpu
 */

void __fastcall VidSchPeriodicMonitoredFenceTimerCallback(PEX_TIMER Timer, unsigned int *Context)
{
  __int64 v2; // r8
  __int64 v4; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // r14
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned int v11; // edx
  unsigned __int64 CurrentVSyncPeriod100ns; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rbp
  __int64 v17; // rcx
  LONGLONG v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct _VIDSCH_GLOBAL *v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF
  int v26; // [rsp+98h] [rbp+10h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *(_QWORD *)Context;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Context + 8LL) + 8LL * Context[2] + 3432);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v2 + 8) + 1984LL), &LockHandle);
  v5 = *(_QWORD *)Context;
  v6 = *(_QWORD *)(v4 + 44368);
  v7 = *(_QWORD *)(v4 + 44352);
  v26 = 0;
  v8 = VidSchiCalculatePeriodicTargetFrameNumber(
         (__int64)Context,
         v6,
         v7,
         &v26,
         *(struct _VIDSCH_GLOBAL **)(v5 + 8),
         v4);
  v9 = *(_QWORD *)Context;
  v10 = v8;
  v11 = *(_DWORD *)(v4 + 24);
  v27 = v8;
  CurrentVSyncPeriod100ns = VidSchiGetCurrentVSyncPeriod100ns(*(struct _VIDSCH_GLOBAL **)(v9 + 8), v11);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( *((_QWORD *)Context + 6) < v10 )
  {
    v15 = VidSchSignalSyncObjectsFromCpu(1u, (struct _VIDSCH_SYNC_OBJECT **)Context, 0, (char *)&v27);
    v16 = v27;
    if ( v15 >= 0 )
    {
      *((_QWORD *)Context + 6) = v27;
    }
    v18 = VidSchCalculatePeriodicMonitoredFenceTimerDueTime(v6, CurrentVSyncPeriod100ns, *((_QWORD *)Context + 2), v26);
    if ( v18 > 0 )
    {
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, (const EVENT_DESCRIPTOR *)"h", v19, 25);
      }
      v18 = -(__int64)CurrentVSyncPeriod100ns;
    }
    ExSetTimer(*((PEX_TIMER *)Context + 5), v18, 0LL, 0LL);
    if ( (byte_140082201 & 4) != 0 )
    {
      LODWORD(v24) = Context[6];
      LODWORD(v23) = Context[2];
      McTemplateK0pqqiix_EtwWriteTransfer(v21, v20, v22, *(_QWORD *)Context, v23, v24, v6, v18, v16);
    }
  }
  else
  {
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, (const EVENT_DESCRIPTOR *)"h", v14, 25);
    }
    ExSetTimer(*((PEX_TIMER *)Context + 5), -(__int64)CurrentVSyncPeriod100ns, 0LL, 0LL);
  }
}
