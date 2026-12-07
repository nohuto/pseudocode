/*
 * XREFs of KiDpcRuntimeHistoryHashTableCleanupTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     KeInsertQueueDpc
 *     KiDpcRuntimeHistoryHashTableCleanupDpcRoutine
 */

void KiDpcRuntimeHistoryHashTableCleanupTimerCallback()
{
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned __int64 v1; // rdi
  unsigned __int16 i; // bx
  unsigned __int64 v3; // rdx
  __int64 Prcb; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = *((_QWORD *)&KeActiveProcessors + 1);
  for ( i = 0; ; v1 = *((_QWORD *)&KeActiveProcessors + i + 1) )
  {
    while ( v1 )
    {
      _BitScanForward64(&v3, v1);
      v1 &= ~(1LL << v3);
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F23608 + 64 * i + (unsigned __int8)v3));
      if ( (struct _KPRCB *)Prcb != CurrentPrcb )
      {
        KeInsertQueueDpc(*(PRKDPC *)(Prcb + 14360), 0LL, 0LL);
      }
    }
    if ( ++i >= (unsigned int)(unsigned __int16)KeActiveProcessors )
    {
      break;
    }
  }
  KiDpcRuntimeHistoryHashTableCleanupDpcRoutine(0LL, 0LL, 0LL, 0LL);
}
