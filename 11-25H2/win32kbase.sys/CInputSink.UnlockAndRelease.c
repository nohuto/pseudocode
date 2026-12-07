/*
 * XREFs of ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 * Callers:
 *     ?QueryInputQueueForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     ?ReleaseCompositionInputObject@CInteractionMarshaler@DirectComposition@@IEAAXXZ
 *     ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?SetInputSinkHelper@CInteractionMarshaler@DirectComposition@@QEAAJPEAXPEA_N@Z
 *     NtQueryCompositionInputQueueAndTransform
 *     NtUpdateInputSinkTransforms
 * Callees:
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

bool __fastcall CInputSink::UnlockAndRelease(CInputSink *this)
{
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v3; // rcx

  CurrentThreadId = PsGetCurrentThreadId();
  v3 = (unsigned __int64 *)((char *)this + 8);
  if ( CurrentThreadId == *((HANDLE *)this + 2) )
  {
    *((_QWORD *)this + 2) = 0LL;
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v3);
  }
  return ObfDereferenceObject((char *)this - 24) == 0;
}
