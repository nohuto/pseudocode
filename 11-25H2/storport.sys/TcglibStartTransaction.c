/*
 * XREFs of TcglibStartTransaction
 * Callers:
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDeassignTcgLockingObject
 *     RaidGetTcgLockingObjectMetadata
 *     RaidSetTcgLockingObject
 *     RaidSetTcgLockingObjectMetadata
 * Callees:
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpTransaction
 */

__int64 __fastcall TcglibStartTransaction(_DWORD **a1, volatile __int32 *a2)
{
  int v4; // edx
  __int64 v5; // rcx
  int v6; // eax

  v4 = TcglibpCheckContext((__int64)a1, (__int64)a2);
  if ( v4 >= 0 )
  {
    if ( _InterlockedCompareExchange(a2 + 7, 1, 0) == 1 )
    {
      return (unsigned int)-2147483631;
    }
    else
    {
      if ( _InterlockedCompareExchange(a2 + 8, 1, 0) )
      {
        v4 = -1073741595;
      }
      else
      {
        v6 = TcglibpTransaction(v5, (__int64)a2, 1, 0);
        v4 = v6;
        if ( v6 < 0 )
        {
          v4 = TcglibpCheckError(a1, a2, v6);
          _InterlockedExchange(a2 + 8, 0);
        }
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  return (unsigned int)v4;
}
