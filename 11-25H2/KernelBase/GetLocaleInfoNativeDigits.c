/*
 * XREFs of GetLocaleInfoNativeDigits @ 0x1800FF140
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetLocaleInfoNativeDigits(__int64 a1, _WORD *a2, wchar_t *a3)
{
  int v3; // r10d
  __int64 i; // r9
  _WORD *v5; // rax
  const wchar_t *result; // rax

  v3 = 0;
  for ( i = 0LL; i < 10; ++i )
  {
    if ( *(_DWORD *)(a1 + 84) )
      v5 = &a2[*(unsigned int *)&a2[i * 2 + 1 + *(unsigned int *)(a1 + 84)]];
    else
      v5 = a2;
    if ( *v5 != 1 )
      break;
    ++v3;
    a3[i + 1] = v5[1];
  }
  if ( v3 != 10 )
    return L"\n0123456789";
  *a3 = 10;
  result = a3;
  a3[11] = 0;
  return result;
}
