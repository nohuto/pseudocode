/*
 * XREFs of TcglibpCheckContext
 * Callers:
 *     RaidGetTcgLockingObject
 *     TcglibActivateLockingSpEx
 *     TcglibAssignNamespaceLocking
 *     TcglibConfigureLockingSpEx
 *     TcglibDeassignNamespaceLocking
 *     TcglibEraseBand
 *     TcglibGetBandMetadata
 *     TcglibGetLockingObjects
 *     TcglibGetMsid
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
 *     <none>
 */

__int64 __fastcall TcglibpCheckContext(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d

  v2 = -1073741309;
  if ( a1 && a2 )
  {
    if ( *(_QWORD *)(a2 + 40)
      && *(_QWORD *)(a2 + 48)
      && *(_DWORD *)(a1 + 8)
      && a2 == *(_QWORD *)(a1 + 16)
      && (unsigned int)(*(_DWORD *)a2 - 1) <= 1 )
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
