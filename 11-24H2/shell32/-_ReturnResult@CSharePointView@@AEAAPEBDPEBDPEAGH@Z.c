/*
 * XREFs of ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z @ 0x18047D5A8
 * Callers:
 *     ?_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z @ 0x18047C6D0 (-_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z.c)
 * Callees:
 *     StrToIntA_0 @ 0x180239257 (StrToIntA_0.c)
 *     ?_IsHtmlEntityA@@YAHPEBDH@Z @ 0x1805A6E6C (-_IsHtmlEntityA@@YAHPEBDH@Z.c)
 */

char *__fastcall CSharePointView::_ReturnResult(CSharePointView *this, char *a2, unsigned __int16 *a3)
{
  int v5; // r14d
  const char *v6; // rax
  int v7; // edi
  const char *v8; // rbx
  char *i; // rsi
  int IsHtmlEntityA; // eax
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rcx
  char *result; // rax

  v5 = 0;
  if ( *a2 != 10 )
  {
    v6 = a2;
    do
    {
      ++v6;
      ++v5;
    }
    while ( *v6 != 10 );
  }
  v7 = v5;
  v8 = a2;
  for ( i = a2; v7 > 0; v8 += v12 )
  {
    if ( !*v8 )
      break;
    IsHtmlEntityA = _IsHtmlEntityA(v8, v7);
    v11 = IsHtmlEntityA;
    if ( IsHtmlEntityA )
    {
      *i = StrToIntA_0(v8 + 2);
      v7 -= v11;
      v12 = v11;
    }
    else
    {
      --v7;
      *i = *v8;
      v12 = 1LL;
    }
    ++i;
  }
  v13 = MultiByteToWideChar(0xFDE9u, 0, a2, (_DWORD)i - (_DWORD)a2, a3, 2047);
  result = &a2[v5 + 1];
  a3[v13] = 0;
  return result;
}
