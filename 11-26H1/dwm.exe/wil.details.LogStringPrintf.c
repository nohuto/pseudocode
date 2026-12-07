/*
 * XREFs of ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ
 * Callers:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z
 * Callees:
 *     StringVPrintfWorkerW
 */

unsigned __int16 *wil::details::LogStringPrintf(char *pszDest, char *a2, size_t *a3, const unsigned __int16 *a4, ...)
{
  wchar_t *v5; // rbx
  signed __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  const unsigned __int16 *v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  v5 = (wchar_t *)pszDest;
  v6 = a2 - pszDest;
  v7 = (a2 - pszDest) >> 1;
  if ( (unsigned __int64)v6 < 2 )
  {
    if ( !v7 )
    {
      goto LABEL_6;
    }
  }
  else if ( v7 <= 0x7FFFFFFF )
  {
    StringVPrintfWorkerW(v5, v6 >> 1, a3, (STRSAFE_LPCWSTR)a3, (va_list)&v10);
    goto LABEL_6;
  }
  *v5 = 0;
LABEL_6:
  if ( a2 != (char *)v5 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v5[v8] );
    v5 += v8;
  }
  return v5;
}
