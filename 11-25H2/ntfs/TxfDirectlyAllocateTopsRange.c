/*
 * XREFs of TxfDirectlyAllocateTopsRange @ 0x14010FBBC
 * Callers:
 *     TxfAllocateTopsRange @ 0x14010F970 (TxfAllocateTopsRange.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x140116FF8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfDirectlyAllocateTopsRange(__int64 a1, __int64 a2, ULONG a3, ULONG a4, char a5)
{
  __int64 v9; // rcx
  PERESOURCE *v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rbx
  _QWORD *v13; // rcx

  if ( *(_QWORD *)(a2 + 296) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
    v9 = **(_QWORD **)(a2 + 296);
    if ( v9 )
      *(_QWORD *)(v9 + 16) += (unsigned __int64)a4 << 12;
    *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) += a4;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 8), 0x4000u);
  }
  v10 = (PERESOURCE *)(a1 + 368);
  if ( !a5 )
    ExAcquireResourceExclusiveLite(*v10, 1u);
  RtlSetBits((PRTL_BITMAP)(a1 + 304), a3, a4);
  RtlSetBits((PRTL_BITMAP)(a1 + 336), a3, a4);
  *(_DWORD *)(a1 + 300) -= a4;
  v11 = (_QWORD *)(a2 + 48);
  if ( !*(_QWORD *)(a2 + 48) )
  {
    v12 = a1 + 376;
    v13 = *(_QWORD **)(v12 + 8);
    if ( *v13 != v12 )
      __fastfail(3u);
    *v11 = v12;
    *(_QWORD *)(a2 + 56) = v13;
    *v13 = v11;
    *(_QWORD *)(v12 + 8) = v11;
  }
  if ( !a5 )
    ExReleaseResourceLite(*v10);
  return 0LL;
}
