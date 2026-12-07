/*
 * XREFs of ?WasLastInputInjected@CInputGlobals@@QEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

bool __fastcall CInputGlobals::WasLastInputInjected(PULONG_PTR PushLock)
{
  char v2; // bl

  W32AcquirePushLockSharedEx(PushLock, 0);
  v2 = *((_BYTE *)PushLock + 140);
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v2;
}
