/*
 * XREFs of ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DdiRestartFromTimeout@ADAPTER_RENDER@@QEAAJXZ
 *     ?DisablePinnedHardware@ADAPTER_RENDER@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?PurgeSegments@ADAPTER_RENDER@@AEAAXUVIDMM_PURGE_FLAGS@@PEAVDXGPROCESS@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Reset@DXGDEVICE@@QEAAXE@Z
 *     ?ResetSchedulerFromTDR@ADAPTER_RENDER@@QEAAXXZ
 *     ?RestartSchedulerFromTDR@ADAPTER_RENDER@@QEAAJXZ
 *     ?RestoreFromPurgeSegments@ADAPTER_RENDER@@AEAAXXZ
 *     ?ResumeVidMmWorkerThread@ADAPTER_RENDER@@AEAAXEE@Z
 *     ?VidSchSetRecoveryThread@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@PEAU_KTHREAD@@@Z
 *     TdrBugcheckOnTimeout
 */

__int64 __fastcall ADAPTER_RENDER::Reset(ADAPTER_RENDER *this, struct _TDR_RECOVERY_CONTEXT *a2)
{
  _QWORD *i; // rdx
  _BYTE *j; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  int restarted; // eax
  VIDSCH_EXPORT *v10; // rcx
  unsigned int v11; // esi
  DXGDEVICE *k; // rdi
  DXGDEVICE *v13; // rdi
  DXGDEVICE *m; // rbx

  ADAPTER_RENDER::FlushScheduler((__int64)this, 4, 0xFFFFFFFFLL, 0);
  ADAPTER_RENDER::DisablePinnedHardware((DXGDEVICE **)this);
  ADAPTER_RENDER::PurgeSegments((_EX_RUNDOWN_REF *)this, 0, 0LL);
  ADAPTER_RENDER::FlushScheduler((__int64)this, 4, 0xFFFFFFFFLL, 0);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 32, 0);
  *((_QWORD *)this + 33) = KeGetCurrentThread();
  for ( i = (_QWORD *)*((_QWORD *)this + 35); i != (_QWORD *)((char *)this + 280); i = (_QWORD *)*i )
  {
    *(_DWORD *)(i[2] + 12LL) |= 0x10u;
  }
  *((_QWORD *)this + 33) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 32, 0);
  KeLeaveCriticalRegion();
  DXGFASTMUTEX::Acquire((ADAPTER_RENDER *)((char *)this + 192));
  for ( j = (_BYTE *)*((_QWORD *)this + 30); j != (char *)this + 240 && j; j = *(_BYTE **)j )
  {
    j[25] = 1;
  }
  DXGFASTMUTEX::Release((ADAPTER_RENDER *)((char *)this + 192));
  ADAPTER_RENDER::ResetSchedulerFromTDR(this);
  v8 = ADAPTER_RENDER::DdiRestartFromTimeout(this, v6, v7);
  if ( v8 < 0 )
  {
    *((_QWORD *)a2 + 13) = *(_QWORD *)(*((_QWORD *)this + 2) + 584LL);
    TdrBugcheckOnTimeout(a2, v8, 4);
  }
  restarted = ADAPTER_RENDER::RestartSchedulerFromTDR(this);
  v10 = (VIDSCH_EXPORT *)*((_QWORD *)this + 92);
  v11 = restarted;
  if ( restarted < 0 )
  {
    *((_QWORD *)a2 + 13) = *(_QWORD *)(*((_QWORD *)v10 + 1) + 760LL);
    TdrBugcheckOnTimeout(a2, restarted, 14);
  }
  VIDSCH_EXPORT::VidSchSetRecoveryThread(v10, *((struct _VIDSCH_GLOBAL **)this + 93), 0LL);
  ADAPTER_RENDER::RestoreFromPurgeSegments(this);
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)a2 + 363) )
  {
    ADAPTER_RENDER::ResumeVidMmWorkerThread(this, 1, 0);
  }
  *(_OWORD *)((char *)this + 824) = 0LL;
  *(_OWORD *)((char *)this + 840) = 0LL;
  *(_OWORD *)((char *)this + 1224) = 0LL;
  for ( k = (DXGDEVICE *)*((_QWORD *)this + 18); k != (ADAPTER_RENDER *)((char *)this + 144) && k; k = *(DXGDEVICE **)k )
  {
    if ( *((_DWORD *)k + 116) != 3 )
    {
      DXGDEVICE::Reset(k, 1);
    }
  }
  v13 = (ADAPTER_RENDER *)((char *)this + 160);
  for ( m = (DXGDEVICE *)*((_QWORD *)this + 20); m != v13 && m; m = *(DXGDEVICE **)m )
  {
    DXGDEVICE::Reset(m, 1);
  }
  return v11;
}
