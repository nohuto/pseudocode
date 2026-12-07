/*
 * XREFs of MiReleasePageFileSectionInfo
 * Callers:
 *     MiGetPageFileSectionForReservation
 * Callees:
 *     MiDecrementModifiedWriteCount
 *     MiReleaseControlAreaWaiters
 *     MiUnlockProtoPoolPage
 */

__int64 *__fastcall MiReleasePageFileSectionInfo(__int64 a1)
{
  ULONG_PTR v2; // rcx
  __int64 *result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    MiUnlockProtoPoolPage(v2, *(_BYTE *)(a1 + 32));
  }
  result = MiDecrementModifiedWriteCount(*(_QWORD *)a1, 0LL);
  if ( result )
  {
    return (__int64 *)MiReleaseControlAreaWaiters(result);
  }
  return result;
}
