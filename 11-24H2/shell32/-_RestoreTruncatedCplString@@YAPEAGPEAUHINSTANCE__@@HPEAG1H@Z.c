/*
 * XREFs of ?_RestoreTruncatedCplString@@YAPEAGPEAUHINSTANCE__@@HPEAG1H@Z @ 0x18039DBC4
 * Callers:
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18039D8C8 (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall _RestoreTruncatedCplString(
        HINSTANCE a1,
        UINT a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int cchBufferMax)
{
  __int64 v5; // rbx
  const WCHAR *v6; // rsi

  v5 = -1LL;
  v6 = a4;
  do
    ++v5;
  while ( a3[v5] );
  LoadStringW(a1, a2, a4, cchBufferMax);
  if ( StrCmpNCW(a3, v6, v5) )
    return a3;
  return (unsigned __int16 *)v6;
}
