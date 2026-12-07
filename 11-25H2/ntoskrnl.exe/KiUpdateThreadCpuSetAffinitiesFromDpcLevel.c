/*
 * XREFs of KiUpdateThreadCpuSetAffinitiesFromDpcLevel
 * Callers:
 *     KeUpdateThreadCpuSets
 *     KiUpdateThreadCpuSetAffinitiesProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiUpdateThreadCpuSets
 */

void __fastcall KiUpdateThreadCpuSetAffinitiesFromDpcLevel(__int64 a1, struct _SINGLE_LIST_ENTRY *a2)
{
  unsigned int v4; // edi

  v4 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  KiUpdateThreadCpuSets(a1, a2);
}
