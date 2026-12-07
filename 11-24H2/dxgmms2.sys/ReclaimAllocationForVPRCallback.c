/*
 * XREFs of ?ReclaimAllocationForVPRCallback@@YA_NPEAX0@Z
 * Callers:
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 * Callees:
 *     ?NotifyAllocationReclaimed@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@_N@Z
 *     _guard_dispatch_icall
 */

char __fastcall ReclaimAllocationForVPRCallback(void *a1, struct VIDMM_PHYSICAL_ALLOC *a2)
{
  _QWORD *v3; // rcx
  __int64 v4; // rbx
  VIDMM_PHYSICAL_ADAPTER *v5; // rdi

  if ( a2 )
  {
    v3 = (_QWORD *)*((_QWORD *)a2 + 8);
    v4 = *(_QWORD *)a2;
    v5 = (VIDMM_PHYSICAL_ADAPTER *)v3[4];
    (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, _QWORD))(*v3 + 24LL))(
      v3,
      *(_QWORD *)a2,
      *((_QWORD *)a2 + 10),
      *((_QWORD *)a2 + 2),
      **(_QWORD **)(*(_QWORD *)a2 + 376LL));
    *((_QWORD *)a2 + 10) = 0LL;
    *(_DWORD *)(v4 + 72) = 1;
    VIDMM_PHYSICAL_ADAPTER::NotifyAllocationReclaimed(v5, a2, 0);
  }
  return 1;
}
