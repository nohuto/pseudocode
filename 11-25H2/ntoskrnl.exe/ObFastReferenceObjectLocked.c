/*
 * XREFs of ObFastReferenceObjectLocked
 * Callers:
 *     IopQueueIrpToFileObject
 *     MiCompleteProtoPteFault
 *     MiNoPagesLastChance
 *     MiNotifyUserOfLostData
 *     MiPrepareToFlushSubsection
 *     MiReferenceInPageFile
 *     ObpLookupObjectName
 *     PspInsertThread
 *     PspReferenceSystemDll
 *     SeExchangePrimaryToken
 * Callees:
 *     ObfReferenceObjectWithTag
 */

unsigned __int64 __fastcall ObFastReferenceObjectLocked(_QWORD *a1, ULONG a2)
{
  unsigned __int64 v2; // rbx

  v2 = *a1 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v2 )
  {
    ObfReferenceObjectWithTag((PVOID)(*a1 & 0xFFFFFFFFFFFFFFF0uLL), a2);
  }
  return v2;
}
