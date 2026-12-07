/*
 * XREFs of RtlpHpExtrasSetPresent
 * Callers:
 *     RtlpHpExtrasAppend
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLargeLockAcquireShared
 *     RtlpHpLargeLockReleaseShared
 *     RtlpHpSegSetExtraPresent
 */

void __fastcall RtlpHpExtrasSetPresent(_DWORD *a1, unsigned __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rax
  unsigned __int64 Metadata; // rbx
  KIRQL v7; // r9

  v2 = 0;
  if ( (_WORD)a2
    || (v5 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68710, 2 * ((a2 - qword_140E68708) >> 20))) != 0
    && (v2 = v5 - 1, (_DWORD)v5 != 3) )
  {
    RtlpHpSegSetExtraPresent((__int64)&a1[48 * v2 + 80], a2);
  }
  else
  {
    RtlpHpLargeLockAcquireShared(a1);
    Metadata = RtlpHpLargeAllocGetMetadata((__int64)a1, a2);
    RtlpHpLargeLockReleaseShared(a1, v7);
    *(_QWORD *)(Metadata + 32) |= 1uLL;
  }
}
