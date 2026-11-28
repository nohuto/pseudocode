/*
 * XREFs of ?GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z @ 0x1804D8034
 * Callers:
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x1804D81F8 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 * Callees:
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x1804D8FE8 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

const unsigned __int16 *__fastcall GetCommandName(
        const unsigned __int16 *a1,
        const struct _DDECOMMANDINFO *a2,
        unsigned int *a3)
{
  unsigned int v3; // edi
  LPCWSTR *v4; // rsi
  WCHAR *v6; // rax
  const WCHAR *v7; // rbp
  const WCHAR *v8; // rbx

  v3 = 0;
  v4 = (LPCWSTR *)&off_180648DC0;
  v6 = (WCHAR *)SkipWhite(a1);
  v7 = v6;
  while ( 1 )
  {
    v8 = v6;
    if ( !IsCharAlphaW(*v6) )
      break;
    v6 = CharNextW(v8);
  }
  *a3 = -1;
  while ( *v4 )
  {
    if ( !StrCmpNICW(*v4, v7, v8 - v7) )
    {
      *a3 = v3;
      return v8;
    }
    ++v3;
    v4 += 2;
  }
  return v8;
}
