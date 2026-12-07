/*
 * XREFs of RtlpFcValidateFeatureConfigurationBuffer
 * Callers:
 *     RtlOverwriteFeatureConfigurationBuffer
 * Callees:
 *     RtlFcpCompareFeatureToFeature
 *     RtlULongLongMult
 */

__int64 __fastcall RtlpFcValidateFeatureConfigurationBuffer(unsigned int *a1, ULONGLONG a2)
{
  unsigned int v3; // r10d
  unsigned int *v4; // r11
  unsigned int i; // r8d
  unsigned int *v6; // rdx
  ULONGLONG pullResult; // [rsp+30h] [rbp+8h] BYREF

  pullResult = 0LL;
  if ( a1 )
  {
    if ( a2 < 4
      || ((unsigned __int8)a1 & 3) != 0
      || RtlULongLongMult(*a1, 0x10uLL, &pullResult) < 0
      || pullResult + 4 < pullResult
      || pullResult + 4 > a2 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      for ( i = v3; i < *v4; ++i )
      {
        v6 = &v4[4 * i + 1];
        if ( i && (int)RtlFcpCompareFeatureToFeature(&v4[4 * i - 3], v6) >= 0
          || (v6[1] & 0x30) != 0 && (((v6[1] & 0x30) - 16) & 0xFFFFFFEF) != 0 )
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
  return v3;
}
