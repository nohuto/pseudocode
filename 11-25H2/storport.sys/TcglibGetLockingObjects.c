/*
 * XREFs of TcglibGetLockingObjects
 * Callers:
 *     RaidGetTcgLockingObjects
 * Callees:
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpGetLockingObjectInfo
 */

__int64 __fastcall TcglibGetLockingObjects(_DWORD **a1, volatile __int32 *a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // rdx
  unsigned int v9; // r10d
  unsigned int i; // esi
  int LockingObjectInfo; // eax

  if ( a3 && a4 )
  {
    v9 = TcglibpCheckContext((__int64)a1, (__int64)a2);
    if ( !v9 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 28), 1, 0) == 1 )
      {
        return (unsigned int)-2147483631;
      }
      else
      {
        for ( i = 0; i < a3; ++i )
        {
          LockingObjectInfo = TcglibpGetLockingObjectInfo((__int64)a1, (__int64)a2, i, a4 + 80LL * i);
          v9 = LockingObjectInfo;
          if ( LockingObjectInfo < 0 )
          {
            v9 = TcglibpCheckError(a1, a2, LockingObjectInfo);
            break;
          }
        }
        _InterlockedExchange(a2 + 7, 0);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v9;
}
