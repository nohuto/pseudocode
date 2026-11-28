/*
 * XREFs of TxfSearchNoRenameList @ 0x140269E4C
 * Callers:
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x140164398 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfIsFileDeletable @ 0x1401A0EE0 (TxfIsFileDeletable.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     TxfBuildNameWalkUpFunction @ 0x140269B70 (TxfBuildNameWalkUpFunction.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfSearchNoRenameList(__int64 a1, unsigned __int64 a2)
{
  int v4; // r8d
  int v5; // r9d
  char v6; // di
  int v7; // r10d
  __int64 v8; // rcx
  __int64 v9; // rax

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v4 = *(_DWORD *)(a1 + 168) - 1;
  v5 = 0;
  v6 = 0;
  while ( v4 >= v5 )
  {
    v7 = v5 + (v4 - v5) / 2;
    v8 = 8 * v7;
    v9 = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)(v8 + v9) >= a2 )
    {
      if ( *(_QWORD *)(v8 + v9) <= a2 )
      {
        v6 = 1;
        break;
      }
      v4 = v7 - 1;
    }
    else
    {
      v5 = v7 + 1;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  return v6;
}
