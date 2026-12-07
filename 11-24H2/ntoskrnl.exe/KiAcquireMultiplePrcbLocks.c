/*
 * XREFs of KiAcquireMultiplePrcbLocks
 * Callers:
 *     KeApplyWobBamQos
 *     KiExecuteAllDpcs
 *     KiExitDispatcher
 *     KiSetPriorityThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall KiAcquireMultiplePrcbLocks(__int64 *a1, unsigned int a2)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned int v5; // esi

  if ( a2 )
  {
    v3 = a2;
    do
    {
      v4 = *a1;
      v5 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 48), 0LL) )
      {
        do
        {
          if ( (++v5 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v5);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v4 + 48) );
      }
      ++a1;
      --v3;
    }
    while ( v3 );
  }
}
