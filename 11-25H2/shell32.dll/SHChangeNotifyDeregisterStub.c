/*
 * XREFs of SHChangeNotifyDeregisterStub
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHChangeNotifyDeregisterStub(ULONG ulID)
{
  return SHChangeNotifyDeregister(ulID);
}
