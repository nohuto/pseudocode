/*
 * XREFs of DxgkGetDeviceState
 * Callers:
 *     <none>
 * Callees:
 *     DxgkGetDeviceStateInternal
 */

__int64 __fastcall DxgkGetDeviceState(ULONG64 a1)
{
  char CurrentThreadPreviousMode; // al
  __int64 v3; // r8

  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  return DxgkGetDeviceStateInternal(a1, CurrentThreadPreviousMode == 1, v3);
}
