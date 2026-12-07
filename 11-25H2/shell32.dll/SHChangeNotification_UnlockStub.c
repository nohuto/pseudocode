/*
 * XREFs of SHChangeNotification_UnlockStub
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHChangeNotification_UnlockStub(HANDLE hLock)
{
  return SHChangeNotification_Unlock(hLock);
}
