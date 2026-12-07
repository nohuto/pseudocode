/*
 * XREFs of ?FromBuffer@CFlipExBuffer@@SAPEAV1@PEAVCCompositionBuffer@@@Z
 * Callers:
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 *     ?Pair@CCompositionSurface@@QEAAJPEAUIPairedSurfaceObject@@@Z
 *     ?UnPair@CCompositionSurface@@QEAAJ_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

struct CFlipExBuffer *__fastcall CFlipExBuffer::FromBuffer(unsigned __int64 a1)
{
  return (struct CFlipExBuffer *)(a1 & -(__int64)((*(unsigned __int8 (__fastcall **)(unsigned __int64))(*(_QWORD *)a1 + 88LL))(a1) != 0));
}
