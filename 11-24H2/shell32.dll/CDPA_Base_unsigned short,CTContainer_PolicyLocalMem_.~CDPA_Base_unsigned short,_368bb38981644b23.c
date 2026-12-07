/*
 * XREFs of ??1?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAA@XZ
 * Callers:
 *     ??1?$CDPALocalMem@G@@QEAA@XZ
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ
 */

BOOL __fastcall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::~CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(a1);
  }
  return result;
}
