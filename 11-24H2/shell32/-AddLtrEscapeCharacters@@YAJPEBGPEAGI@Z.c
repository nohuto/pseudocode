/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1801B89D8
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801B8730 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1800455F4 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(WCHAR *a1, unsigned __int16 *a2)
{
  WCHAR *i; // rbx
  WCHAR v5; // r8
  int v6; // edi
  int v7; // r9d
  __int64 v8; // rdx
  int v10; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  for ( i = a1; ; i = CharNextW(i) )
  {
    v5 = *i;
    if ( !*i )
      break;
    if ( v5 == 92 )
    {
      v6 = StringCchCatW(a2, 260LL, (char *)word_180692188);
      if ( v6 < 0 )
      {
        v8 = 101LL;
        goto LABEL_8;
      }
    }
    else if ( (unsigned __int16)(v5 + 9216) > 0x3FFu || i <= a1 )
    {
      if ( (unsigned __int16)(v5 + 10240) <= 0x3FFu )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59,
          (int)"shell\\shell32\\pathcontrol.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      v6 = StringCchCatNW(a2, 260LL, (char *)i, 1uLL);
      if ( v6 < 0 )
      {
        v8 = (unsigned int)(v10 + 94);
        goto LABEL_8;
      }
    }
    else
    {
      v6 = StringCchCatNW(a2, 260LL, (char *)i - 2, 2uLL);
      if ( v6 < 0 )
      {
        v8 = (unsigned int)(v7 + 79);
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (int)"shell\\shell32\\pathcontrol.cpp",
          (const char *)(unsigned int)v6);
        return (unsigned int)v6;
      }
    }
  }
  return 0LL;
}
