/*
 * XREFs of RtlpFcValidateFeatureUsageSubscriptionBuffer
 * Callers:
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 * Callees:
 *     RtlpFcCompareUsageSubscriptionToUsageSubscription
 */

__int64 __fastcall RtlpFcValidateFeatureUsageSubscriptionBuffer(unsigned int *a1, unsigned __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int *v3; // r10
  unsigned int v4; // r11d
  unsigned __int64 v5; // kr00_8
  unsigned __int64 v6; // rax
  unsigned int i; // r9d

  v2 = 0;
  v3 = a1;
  if ( a1 )
  {
    if ( a2 < 4 )
    {
      return (unsigned int)-1073741811;
    }
    if ( ((unsigned __int8)a1 & 3) != 0 )
    {
      return (unsigned int)-1073741811;
    }
    v4 = *a1;
    v5 = *a1;
    if ( !is_mul_ok(v5, 0x10uLL) )
    {
      return (unsigned int)-1073741811;
    }
    v6 = 16 * v5 + 4;
    if ( v6 < 16 * v5 || v6 > a2 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      for ( i = 0; i < v4; ++i )
      {
        if ( i
          && (int)RtlpFcCompareUsageSubscriptionToUsageSubscription((__int64)&v3[4 * i - 3], (__int64)&v3[4 * i + 1]) >= 0 )
        {
          return (unsigned int)-1073741811;
        }
      }
    }
  }
  else
  {
    return a2 != 0 ? 0xC000000D : 0;
  }
  return v2;
}
