/*
 * XREFs of RtlpHpVsContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     __security_check_cookie
 *     RtlpHpVsContextGetSlotInfo
 *     RtlpHpVsSlotCompact
 */

char __fastcall RtlpHpVsContextCompact(unsigned __int16 *a1)
{
  unsigned int SlotInfo; // eax
  unsigned __int16 *v3; // rbx
  __int64 v4; // rsi
  _WORD v6[128]; // [rsp+20h] [rbp-118h] BYREF

  SlotInfo = RtlpHpVsContextGetSlotInfo(a1, v6);
  if ( SlotInfo )
  {
    v3 = v6;
    v4 = SlotInfo;
    do
    {
      LOBYTE(SlotInfo) = RtlpHpVsSlotCompact((__int64)a1, (__int64)&a1[32 * (unsigned __int64)*v3]);
      v3 += 2;
      --v4;
    }
    while ( v4 );
  }
  return SlotInfo;
}
