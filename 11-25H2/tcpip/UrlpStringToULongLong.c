/*
 * XREFs of UrlpStringToULongLong @ 0x14025D6B0
 * Callers:
 *     RtlCookUrl @ 0x14025C5AC (RtlCookUrl.c)
 * Callees:
 *     UrlpHexToWord @ 0x140174110 (UrlpHexToWord.c)
 *     UrlpIsSafeType @ 0x140174140 (UrlpIsSafeType.c)
 */

unsigned __int64 __fastcall UrlpStringToULongLong(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // r11
  unsigned __int64 v7; // r8
  __int16 v8; // r9
  unsigned int v9; // r10d
  unsigned __int16 **v10; // r11
  int v11; // esi
  __int64 v12; // r9
  unsigned int v13; // ebx
  unsigned __int16 *v14; // rcx
  __int16 v15; // r10
  unsigned __int16 v16; // ax
  int v17; // r9d
  __int64 v19; // [rsp+30h] [rbp+8h] BYREF

  v5 = (unsigned __int16 **)&v19;
  if ( a5 )
    v5 = a5;
  *v5 = a1;
  if ( !UrlpIsSafeType(*a1, 0x10u) )
    return 0LL;
  v11 = v7 + 1;
  if ( (_WORD)v7 + 48 == v8 && (_WORD)v9 != (_WORD)v11 )
    return 0LL;
  v12 = 0LL;
  v13 = v9;
  while ( 1 )
  {
    v14 = &a1[v12];
    *v10 = v14;
    if ( (unsigned int)v12 >= v13 )
      break;
    if ( !UrlpIsSafeType(*v14, 0x10u) )
      break;
    v16 = UrlpHexToWord(v15);
    if ( v7 >= 0x1999999999999999LL && (v7 > 0x1999999999999999LL || v16 > 5u) )
      break;
    v12 = (unsigned int)(v11 + v17);
    v7 = v16 + 10 * v7;
  }
  return v7;
}
