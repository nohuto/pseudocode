/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ
 * Callers:
 *     ??1?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAA@XZ
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

BOOL __fastcall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
