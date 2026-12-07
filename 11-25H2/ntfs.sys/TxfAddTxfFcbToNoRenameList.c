/*
 * XREFs of TxfAddTxfFcbToNoRenameList
 * Callers:
 *     TxfPrepareFileForTxfLogging
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfSortedArrayAddItem
 */

void __fastcall TxfAddTxfFcbToNoRenameList(__int64 a1, __int64 a2)
{
  _ERESOURCE *v3; // rcx
  int v4; // r8d
  int v5; // r9d
  int v6; // eax
  unsigned __int64 v7; // r10
  char v8; // bl
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = (_ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  v9 = *(_QWORD *)(a2 + 328);
  ExAcquireResourceExclusiveLite(v3, 1u);
  v4 = *(_DWORD *)(a1 + 168) - 1;
  v5 = 0;
  while ( v4 >= v5 )
  {
    v6 = v5 + (v4 - v5) / 2;
    v7 = *(_QWORD *)(8 * v6 + *(_QWORD *)(a1 + 160));
    if ( v7 >= v9 )
    {
      if ( v7 <= v9 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
        return;
      }
      v4 = v6 - 1;
    }
    else
    {
      v5 = v6 + 1;
    }
  }
  v8 = TxfSortedArrayAddItem(
         a1 + 160,
         8u,
         &v9,
         v5,
         0,
         (__int64 (__fastcall *)(_QWORD, __int64))TxfComparePointersCallback);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( !v8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x281B43u);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(v9 + 128)) == 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 16LL) + 6176LL));
    ++*(_WORD *)(v9 + 16);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 16LL) + 6176LL));
  }
}
