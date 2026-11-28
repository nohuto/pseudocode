/*
 * XREFs of GetEraNameCountedString @ 0x180081160
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180081E80 (Internal_EnumCalendarInfo.c)
 *     GetCalendarInfoWorker @ 0x180084160 (GetCalendarInfoWorker.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetStringFromArrayInPool @ 0x180083040 (GetStringFromArrayInPool.c)
 */

__int64 __fastcall GetEraNameCountedString(int a1, __int64 a2, int a3, int a4)
{
  __int16 *v6; // rcx
  unsigned __int16 v7; // ax
  __int64 v8; // rdx
  __int64 NamedLocaleHashNode; // rax
  __int16 v10; // ax

  if ( a1 == 3 )
  {
    v6 = 0LL;
    if ( gpapsJapaneseEraItems )
    {
      v7 = *(_WORD *)gpapsJapaneseEraItems - a3 + 1;
      switch ( a4 )
      {
        case 4:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v7) + 16LL);
        case 57:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v7) + 24LL);
        case 59:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v7) + 32LL);
        case 60:
          return *(_QWORD *)(*(_QWORD *)(gpapsJapaneseEraItems + 8LL * v7) + 40LL);
      }
      return (__int64)v6;
    }
    goto LABEL_12;
  }
  if ( a1 != 4 )
  {
LABEL_12:
    v8 = 48LL;
    if ( a4 != 57 )
      v8 = 16LL;
    return GetStringFromArrayInPool(qword_1803AFC90, *(unsigned int *)(v8 + a2), (unsigned int)(a3 - 1));
  }
  NamedLocaleHashNode = GetNamedLocaleHashNode(L"zh-TW", 0LL);
  v6 = (__int16 *)(*(_QWORD *)(NamedLocaleHashNode + 64)
                 + 2LL * *(unsigned int *)(*(_QWORD *)(NamedLocaleHashNode + 56) + 148LL));
  if ( a4 == 57 && *v6 == 4 )
  {
    word_1803AF970 = 2;
    word_1803AF972 = v6[3];
    v10 = v6[4];
    word_1803AF976 = 0;
    v6 = &word_1803AF970;
    word_1803AF974 = v10;
  }
  return (__int64)v6;
}
