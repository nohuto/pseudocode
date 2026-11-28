/*
 * XREFs of NtfsUpdateScbSnapshots @ 0x1401F3CD0
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E0EC (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x14001CEA0 (NtfsFindRollbackStructByType.c)
 */

_QWORD *__fastcall NtfsUpdateScbSnapshots(__int64 a1)
{
  _QWORD **v1; // rsi
  _QWORD *result; // rax
  __int64 i; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax

  v1 = (_QWORD **)(a1 + 272);
  result = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
  for ( i = (__int64)result; result; i = (__int64)result )
  {
    v4 = *(_QWORD *)(i + 80);
    if ( v4 )
    {
      *(_QWORD *)(i + 24) = *(_QWORD *)(v4 + 24);
      v5 = *(_QWORD *)(v4 + 192);
      if ( v4 == *(_QWORD *)(v5 + 48) || v4 == *(_QWORD *)(v5 + 208) )
      {
        FsRtlTruncateLargeMcb((PLARGE_MCB)(v4 + 640), 0LL);
        FsRtlTruncateLargeMcb((PLARGE_MCB)(v4 + 672), 0LL);
      }
      *(_QWORD *)(i + 32) = *(_QWORD *)(v4 + 32);
      *(_QWORD *)(i + 40) = *(_QWORD *)(v4 + 40);
      *(_QWORD *)(i + 48) = *(_QWORD *)(v4 + 464);
      *(_QWORD *)(i + 56) = *(_QWORD *)(v4 + 472);
      if ( (*(_DWORD *)(*(_QWORD *)(v4 + 184) + 4LL) & 4) != 0 )
      {
        *(_QWORD *)(i + 64) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(i + 72) = 0LL;
      }
      *(_DWORD *)(i + 88) = *(_DWORD *)(v4 + 200) & 0x208;
    }
    result = NtfsFindRollbackStructByType(v1, 1831, i);
  }
  return result;
}
