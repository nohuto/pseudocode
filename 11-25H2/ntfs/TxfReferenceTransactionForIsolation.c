/*
 * XREFs of TxfReferenceTransactionForIsolation @ 0x1401DD678
 * Callers:
 *     TxfCheckPathComponent @ 0x1401CE96C (TxfCheckPathComponent.c)
 *     TxfInsertReparseIsoEntry @ 0x1401DCF24 (TxfInsertReparseIsoEntry.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1401DD460 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsQueryViewIndex @ 0x1401DDCC4 (NtfsQueryViewIndex.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfGetTransactionRequest @ 0x140034224 (TxfGetTransactionRequest.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x14003CEF0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfParkRequest @ 0x1401057A4 (TxfParkRequest.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1401901BC (TxfPostTransactionRelatedWorkItem.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  int TransactionRequest; // eax
  _DWORD *v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // edx

  if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    v6 = (_QWORD *)(a1 + 432);
    v7 = *(_QWORD **)(a1 + 432);
    if ( !v7 )
    {
      v7 = (_QWORD *)(a1 + 432);
      *(_QWORD *)(a1 + 440) = a1 + 432;
      *v6 = v6;
    }
    while ( v7 != v6 )
    {
      v8 = v7 - 7;
      if ( *(v7 - 6) == a2 )
        goto LABEL_8;
      v7 = (_QWORD *)*v7;
    }
    v8 = 0LL;
LABEL_8:
    if ( !v8 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
      TransactionRequest = TxfGetTransactionRequest(a2, 1, 1);
      if ( TransactionRequest == 29 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 256, a2, 1, 1);
        ExRaiseStatus(-1073741608);
      }
      if ( TransactionRequest == 30 )
      {
        if ( *(_DWORD *)(a2 + 436) < 4u )
          TxfRaiseAndAbortAtTopLevelPriv(
            a1,
            a2,
            1,
            1,
            1,
            30,
            (__int64)"TxfReferenceTransactionForIsolation",
            (__int64)"TxfCallbacks.c",
            30);
        v13 = *(_DWORD *)(a2 + 432);
        if ( NtfsStatusDebugFlags
          && v13 != 294
          && v13
          && v13 - 298 > 1
          && v13 < 0xFFFFFFED
          && v13 != -1073741608
          && v13 != -1073741802
          && v13 != -1073741807
          && v13 + 2147483643 > 1
          && v13 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x280123u);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(a2 + 432), 0, 0, 2621731LL);
      }
      if ( a3 >= 2 && (*(_DWORD *)(a2 + 16) & 1) != 0 )
        TxfParkRequest(a1, *(_QWORD *)(a2 + 24) + 56LL, a2);
      if ( !*v6 )
      {
        v6[1] = v6;
        *v6 = v6;
      }
      v10 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
      memset(v10, 0, 0x48uLL);
      *v10 = 4720408;
      *((_QWORD *)v10 + 1) = a2;
      ++*(_DWORD *)(a2 + 4);
      v10[4] = 3;
      v11 = v10 + 14;
      v12 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 )
        __fastfail(3u);
      *v11 = v12;
      *((_QWORD *)v10 + 8) = v6;
      *(_QWORD *)(v12 + 8) = v11;
      *v6 = v11;
      v10[4] |= 0x200u;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
    }
  }
}
