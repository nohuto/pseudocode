/*
 * XREFs of ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002A04C
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180029728 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18015C39C (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180188C98 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D5D4C (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18002A438 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ @ 0x18002A604 (-_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  volatile signed __int32 *v1; // rdx
  char v2; // bl

  v1 = 0LL;
  if ( *((_QWORD *)this + 1) != 2LL )
    v1 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( !v1
    || (v2 = 1,
        _InterlockedAdd(v1 + 2, 1u),
        !Concurrency::details::_CancellationTokenState::_IsCanceled((Concurrency::details::_CancellationTokenState *)v1)) )
  {
    v2 = 0;
  }
  if ( v1 )
    Concurrency::details::_RefCounter::_Release((Concurrency::details::_RefCounter *)v1);
  return v2;
}
