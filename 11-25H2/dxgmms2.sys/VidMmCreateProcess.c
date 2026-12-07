/*
 * XREFs of VidMmCreateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0VIDMM_PROCESS@@QEAA@XZ
 *     ??_GVIDMM_PROCESS@@QEAAPEAXI@Z
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 */

VIDMM_RECYCLE_HEAP_MGR **__fastcall VidMmCreateProcess(struct DXGPROCESS *a1)
{
  VIDMM_PROCESS *Pool2; // rax
  VIDMM_RECYCLE_HEAP_MGR **v3; // rax
  VIDMM_PROCESS *v4; // rdi
  VIDMM_RECYCLE_HEAP_MGR **v5; // rbx

  Pool2 = (VIDMM_PROCESS *)ExAllocatePool2(POOL_FLAG_PAGED, 0x138uLL, '90iV');
  if ( !Pool2 )
  {
    return 0LL;
  }
  v3 = (VIDMM_RECYCLE_HEAP_MGR **)VIDMM_PROCESS::VIDMM_PROCESS(Pool2);
  v4 = (VIDMM_PROCESS *)v3;
  v5 = v3;
  if ( v3 && (int)VIDMM_PROCESS::Init(v3, a1) < 0 )
  {
    VIDMM_PROCESS::`scalar deleting destructor'(v4);
    return 0LL;
  }
  return v5;
}
