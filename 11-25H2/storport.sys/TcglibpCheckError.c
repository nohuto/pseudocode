/*
 * XREFs of TcglibpCheckError
 * Callers:
 *     RaidGetTcgLockingObject
 *     TcglibActivateLockingSpEx
 *     TcglibAssignNamespaceLocking
 *     TcglibCloseSession
 *     TcglibConfigureLockingSpEx
 *     TcglibDeassignNamespaceLocking
 *     TcglibEraseBand
 *     TcglibGetBandMetadata
 *     TcglibGetLockingObjects
 *     TcglibGetMsid
 *     TcglibpOpenSessionWithRetry
 *     TcglibRevertLockingSpEx
 *     TcglibSetAdmin1Pin
 *     TcglibSetBand
 *     TcglibSetBandLocationEx
 *     TcglibSetBandMetadata
 *     TcglibSetBandPin
 *     TcglibSetSidPin
 *     TcglibStartTransaction
 *     TcglibStopTransaction
 * Callees:
 *     TcglibStackReset
 */

__int64 __fastcall TcglibpCheckError(_DWORD **a1, volatile __int32 *a2, int a3)
{
  if ( a3 == -1073741643 || a3 == -1073741618 || a3 == -1073741436 || a3 == -1073741435 || a3 == -1073741434 )
  {
    a3 = TcglibStackReset(a1, (__int64)a2);
    if ( a3 >= 0 )
    {
      a3 = -1073741309;
      _InterlockedExchange(a2, 4);
    }
  }
  else if ( a3 == -1073741309 )
  {
    _InterlockedExchange(a2, 4);
  }
  return (unsigned int)a3;
}
