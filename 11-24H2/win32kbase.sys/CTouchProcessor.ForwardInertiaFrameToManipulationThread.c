/*
 * XREFs of ?ForwardInertiaFrameToManipulationThread@CTouchProcessor@@SAXPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?RouteSyntheticTouchpadToMT@CInertiaManager@@QEBAXIUtagPOINT@@0_K@Z
 * Callees:
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 */

void __fastcall CTouchProcessor::ForwardInertiaFrameToManipulationThread(const struct CPointerInputFrame *a1)
{
  __int64 v1; // rsi
  PERESOURCE *v3; // rbx
  bool IsLockedShared; // bp

  v1 = *(_QWORD *)a1;
  v3 = (PERESOURCE *)(*(_QWORD *)a1 + 32LL);
  IsLockedShared = tagDomLock::IsLockedShared(v3);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v3);
  }
  CTouchProcessor::ForwardInputToManipulationThread(v1, (__int64)a1, 2);
  if ( !IsLockedShared )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*v3);
  }
}
