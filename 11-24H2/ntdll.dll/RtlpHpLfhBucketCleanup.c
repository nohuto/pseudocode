/*
 * XREFs of RtlpHpLfhBucketCleanup
 * Callers:
 *     RtlpHpLfhContextCleanup
 * Callees:
 *     __security_check_cookie
 *     RtlpHpLfhBucketGetSlotInfo
 *     RtlpHpLfhOwnerCleanup
 */

void __fastcall RtlpHpLfhBucketCleanup(__int64 a1, unsigned __int8 *a2)
{
  unsigned int SlotInfo; // eax
  unsigned __int16 *v5; // rdi
  __int64 v6; // rsi
  _WORD v7[128]; // [rsp+20h] [rbp-128h] BYREF

  SlotInfo = RtlpHpLfhBucketGetSlotInfo(a1, a2, v7);
  if ( SlotInfo )
  {
    v5 = v7;
    v6 = SlotInfo;
    do
    {
      RtlpHpLfhOwnerCleanup(a1, (unsigned __int8 *)(a1 + ((unsigned __int64)*v5 << 6)));
      v5 += 2;
      --v6;
    }
    while ( v6 );
  }
  RtlpHpLfhOwnerCleanup(a1, a2);
}
