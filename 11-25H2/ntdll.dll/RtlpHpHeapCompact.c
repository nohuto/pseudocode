/*
 * XREFs of RtlpHpHeapCompact
 * Callers:
 *     RtlCompactHeap
 *     RtlpFlushHeapsCallback
 *     RtlpHpGCTimerEnumProcessHeapsCallback
 * Callees:
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpLfhContextCompact
 *     RtlpHpSegContextCompact
 *     RtlpHpVsContextCompact
 */

__int64 __fastcall RtlpHpHeapCompact(__int64 a1, int a2)
{
  unsigned int *v4; // rcx
  __int64 result; // rax

  v4 = (unsigned int *)(a1 + 20);
  __writegsqword(0x1858u, (unsigned __int64)v4);
  if ( (*v4 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
  {
    RtlpHpEnvAcquireGlobalLockSharedContended(v4, *v4);
  }
  RtlpHpVsContextCompact((unsigned __int16 *)(a1 + 704));
  RtlpHpLfhContextCompact(a1 + 832, a2);
  RtlpHpSegContextCompact(a1 + 320);
  RtlpHpSegContextCompact(a1 + 512);
  result = 0LL;
  __writegsqword(0x1858u, 0LL);
  return result;
}
