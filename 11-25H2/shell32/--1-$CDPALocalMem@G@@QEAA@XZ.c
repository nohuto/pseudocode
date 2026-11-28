/*
 * XREFs of ??1?$CDPALocalMem@G@@QEAA@XZ @ 0x18023246C
 * Callers:
 *     _CUADBLog::_GarbageCollectSlow_::_1_::dtor$0 @ 0x1805FF049 (_CUADBLog--_GarbageCollectSlow_--_1_--dtor$0.c)
 *     _CUADBLog::_SnapRValuesSlow_::_1_::dtor$0 @ 0x18060C14C (_CUADBLog--_SnapRValuesSlow_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall CDPALocalMem<unsigned short>::~CDPALocalMem<unsigned short>(struct _DPA **a1)
{
  return CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::~CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>(a1);
}
