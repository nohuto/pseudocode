/*
 * XREFs of PciFpbGetFirstMemoryRangeStartAtHint @ 0x14002AB74
 * Callers:
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x140021180 (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 * Callees:
 *     PciFpbGetNextMemoryRange @ 0x140014358 (PciFpbGetNextMemoryRange.c)
 */

char __fastcall PciFpbGetFirstMemoryRangeStartAtHint(__int64 **a1, unsigned __int64 a2, __int64 **a3, char a4)
{
  __int64 *v4; // r10
  __int64 **v5; // r11
  bool i; // zf
  __int64 *v9; // rdx
  __int64 *v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  v5 = a3;
  if ( a4 )
  {
    v9 = 0LL;
    if ( v4 != (__int64 *)a1 )
      v9 = a1[1];
    v10 = v9;
    while ( v9 )
    {
      if ( a2 <= v9[4] )
      {
        *v5 = v9;
        return 1;
      }
      PciFpbGetNextMemoryRange((__int64)a1, v9, &v10, 1);
      v9 = v10;
    }
  }
  else
  {
    for ( i = v4 == (__int64 *)a1; ; i = v4 == (__int64 *)a1 )
    {
      if ( i )
        v4 = 0LL;
      if ( !v4 )
        break;
      if ( a2 <= v4[4] )
      {
        *a3 = v4;
        return 1;
      }
      v4 = (__int64 *)*v4;
    }
  }
  return 0;
}
