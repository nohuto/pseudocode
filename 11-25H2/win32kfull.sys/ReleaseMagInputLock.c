/*
 * XREFs of ReleaseMagInputLock
 * Callers:
 *     _GetMagnificationMonitorInputTransform
 *     _SetMagnificationInputTransform
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     MagpClearDesktopMonitorInputTransforms
 *     MagpSetInputTransformList
 *     MagpTransformPointerFeedback
 *     TransformForInputMagnification
 * Callees:
 *     <none>
 */

__int64 __fastcall ReleaseMagInputLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = W32GetUserSessionState(a1, a2);
  _InterlockedExchange64((volatile __int64 *)(result + 53568), 0LL);
  return result;
}
