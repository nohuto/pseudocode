/*
 * XREFs of GetEraNameCountedString @ 0x180054E40
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180053F00 (Internal_EnumCalendarInfo.c)
 *     GetCalendarInfoWorker @ 0x18005E040 (GetCalendarInfoWorker.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     GetStringFromArrayInPool @ 0x1800CCD20 (GetStringFromArrayInPool.c)
 */

__int64 __fastcall GetEraNameCountedString(int a1, __int64 a2, int a3, int a4)
{
  __int16 *v5; // r10
  unsigned __int16 v6; // ax
  __int64 v7; // rdx
  __int64 NamedLocaleHashNode; // rax
  __int16 v9; // ax

  v5 = 0LL;
  if ( a1 == 3 )
  {
    if ( gpapsJapaneseEraItems )
    {
      v6 = *(_WORD *)gpapsJapaneseEraItems - a3 + 1;
      switch ( a4 )
      {
        case 4:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v6) + 16LL);
        case 57:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v6) + 24LL);
        case 59:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v6) + 32LL);
        case 60:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v6) + 40LL);
      }
      return (__int64)v5;
    }
    goto LABEL_12;
  }
  if ( a1 != 4 )
  {
LABEL_12:
    if ( a4 == 57 )
      v7 = *(unsigned int *)(a2 + 48);
    else
      v7 = *(unsigned int *)(a2 + 16);
    return GetStringFromArrayInPool(qword_1803AECF0, v7, (unsigned int)(a3 - 1));
  }
  NamedLocaleHashNode = GetNamedLocaleHashNode(L"zh-TW", 0);
  v5 = (__int16 *)(*(_QWORD *)(NamedLocaleHashNode + 64)
                 + 2LL * *(unsigned int *)(*(_QWORD *)(NamedLocaleHashNode + 56) + 148LL));
  if ( a4 == 57 && *v5 == 4 )
  {
    word_1803AE9F0 = 2;
    word_1803AE9F2 = v5[3];
    v9 = v5[4];
    v5 = &word_1803AE9F0;
    word_1803AE9F4 = v9;
    word_1803AE9F6 = 0;
  }
  return (__int64)v5;
}
