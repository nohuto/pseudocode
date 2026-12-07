/*
 * XREFs of RtlpHpSegLfhVsFree
 * Callers:
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpVsSubsegmentCreate
 *     RtlpHpVsSubsegmentFree
 * Callees:
 *     RtlpHpLfhContextFree
 *     RtlpHpSegFreeInternal
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpHpSegLfhVsFree(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r8
  char v4; // cl
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r9

  v3 = *(_QWORD *)a1 & a2;
  if ( (v3 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v3 + 0x10)) == a1 )
  {
    v4 = *(_BYTE *)(a1 + 8);
    v5 = v3 + 32 * ((unsigned __int64)(unsigned int)(a2 - v3) >> v4);
    v6 = -32LL * *(unsigned __int8 *)(v5 + 26) + v5;
    v7 = v3 + ((__int64)(v6 - v3) >> 5 << v4);
    if ( *(_BYTE *)(v6 + 24) + (v7 == a2) == 11 )
    {
      RtlpHpLfhContextFree(*(__int64 **)(a1 + 24), v7, a2);
    }
    else
    {
      RtlpHpSegFreeInternal(a1, a2, v6, 0LL);
    }
  }
  else
  {
    RtlpLogHeapFailure(9, *(_QWORD *)(a1 + 56), a2, 0LL, 0LL, 0LL);
  }
}
