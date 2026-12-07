/*
 * XREFs of ?IsPrimaryDown@CPointerInfoNode@@QEBAHXZ
 * Callers:
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 * Callees:
 *     ?IsPrimary@CPointerInfoNode@@QEBAHXZ
 */

__int64 __fastcall CPointerInfoNode::IsPrimaryDown(CPointerInfoNode *this)
{
  int IsPrimary; // eax
  __int64 v2; // rcx
  unsigned int v3; // edx

  IsPrimary = CPointerInfoNode::IsPrimary(this);
  v3 = 0;
  if ( IsPrimary )
  {
    return (*(_DWORD *)(v2 + 180) & 0x10000) != 0;
  }
  return v3;
}
