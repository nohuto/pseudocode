/*
 * XREFs of TxfTransFreeze
 * Callers:
 *     TxfClearAllSavepoints
 *     TxfClearSavepoint
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfFreezeRmForSnapshot
 *     TxfRollbackToSavepoint
 *     TxfSetSavepoint
 *     TxfSetupForDeferredAbortPriv
 *     TxfShutdownRm
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransMgrSearchAddTrans
 *     TxfTransSwitchLoggingMode
 * Callees:
 *     <none>
 */

bool __fastcall TxfTransFreeze(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int16 v5; // si
  __int16 v7; // si
  __int64 v8; // rcx

  v2 = (__int64 *)(a1 + 24);
  v5 = a2 & 0x10;
  if ( (a2 & 0x10) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*v2 + 80), 1u);
  }
  if ( (a2 & 8) != 0 && *(_WORD *)(a1 + 8) )
  {
    if ( !v5 )
    {
      ExReleaseResourceLite((PERESOURCE)(*v2 + 80));
    }
    return 0;
  }
  else
  {
    KeResetEvent((PRKEVENT)(*v2 + 8));
    v7 = a2 & 0x20;
    if ( (a2 & 0x20) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x200u);
      if ( (a2 & 4) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40000000u);
        v2 = (__int64 *)(a1 + 24);
      }
    }
    if ( (a2 & 0x24) == 0 )
    {
      if ( *(_WORD *)(a1 + 8) )
      {
        do
        {
          if ( (a2 & 3) == 1 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 16), 2u);
          }
          v8 = *v2;
          ++*(_WORD *)(a1 + 10);
          ExReleaseResourceLite((PERESOURCE)(v8 + 80));
          KeWaitForSingleObject((PVOID)(*v2 + 32), Executive, 0, 0, 0LL);
          ExAcquireResourceExclusiveLite((PERESOURCE)(*v2 + 80), 1u);
          --*(_WORD *)(a1 + 10);
        }
        while ( *(_WORD *)(a1 + 8) );
        v2 = (__int64 *)(a1 + 24);
        v7 = a2 & 0x20;
      }
      KeResetEvent((PRKEVENT)(*v2 + 32));
    }
    if ( !v7 )
    {
      ++*(_WORD *)(a1 + 8);
      ++*(_DWORD *)(a1 + 4);
    }
    if ( (a2 & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x82u);
    }
    if ( (a2 & 0x10) == 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*v2 + 80));
    }
    return v7 == 0;
  }
}
