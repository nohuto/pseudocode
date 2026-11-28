/*
 * XREFs of GetLocaleInfoNativeDigits @ 0x180103250
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetLocaleInfoNativeDigits(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v3; // r9
  __int64 v5; // rdx
  _WORD *v6; // rax

  v3 = 0LL;
  while ( 1 )
  {
    v5 = v3;
    v6 = (_WORD *)(*(_DWORD *)(a1 + 84)
                 ? a2 + 2LL * *(unsigned int *)(a2 + 2 * (v5 * 2 + *(unsigned int *)(a1 + 84)) + 2)
                 : a2);
    if ( *v6 != 1 )
      break;
    v3 = (unsigned int)(v3 + 1);
    a3[v5 + 1] = v6[1];
    if ( (int)v3 >= 10 )
    {
      if ( (_DWORD)v3 == 10 )
      {
        *a3 = 10;
        a3[11] = 0;
        return a3;
      }
      return L"\n0123456789";
    }
  }
  return L"\n0123456789";
}
