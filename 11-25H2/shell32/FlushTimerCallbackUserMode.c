/*
 * XREFs of FlushTimerCallbackUserMode @ 0x180553E20
 * Callers:
 *     <none>
 * Callees:
 *     LookUpTableFlushComplete @ 0x18003DBEC (LookUpTableFlushComplete.c)
 *     LookUpTableFlushPartial @ 0x18017D454 (LookUpTableFlushPartial.c)
 *     EnableFlushTimer @ 0x1801C2868 (EnableFlushTimer.c)
 */

void __fastcall FlushTimerCallbackUserMode(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_TIMER a3)
{
  if ( *(_BYTE *)(a2 + 356) )
  {
    *(_BYTE *)(a2 + 356) = 0;
    LookUpTableFlushComplete(a2);
  }
  else
  {
    LookUpTableFlushPartial(a2);
  }
  if ( *(_DWORD *)(a2 + 256) )
    EnableFlushTimer(*(_TP_TIMER **)(a2 + 344), *(_DWORD *)(a2 + 352));
}
