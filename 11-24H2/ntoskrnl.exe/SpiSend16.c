/*
 * XREFs of SpiSend16
 * Callers:
 *     SpiMax311GetByte
 *     SpiMax311PutByte
 *     SpiMax311RxReady
 *     SpiMax311SetBaud
 *     SpiMax311TxEmpty
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SpiInit
 */

__int64 __fastcall SpiSend16(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi

  v3 = *a1;
  SpiInit(*a1, a2, a3, (unsigned __int16)word_140E65248);
  guard_dispatch_icall_no_overrides(v3 + 16);
  guard_dispatch_icall_no_overrides(v3 + 96);
  while ( (guard_dispatch_icall_no_overrides(v3 + 40) & 0xD) != 0xC )
  {
    ;
  }
  return guard_dispatch_icall_no_overrides(v3 + 96);
}
