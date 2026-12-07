/*
 * XREFs of AcquireMagInputLock
 * Callers:
 *     _GetMagnificationMonitorInputTransform
 *     _SetMagnificationInputTransform
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     MagpClearDesktopMonitorInputTransforms
 *     MagpSetInputTransformList
 *     TransformForInputMagnification
 * Callees:
 *     <none>
 */

signed __int64 __fastcall AcquireMagInputLock(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  signed __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  while ( 1 )
  {
    result = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(W32GetUserSessionState(a1) + 53568),
               (signed __int64)CurrentThread,
               0LL);
    if ( !result )
    {
      break;
    }
    UserSleep(1LL);
  }
  return result;
}
