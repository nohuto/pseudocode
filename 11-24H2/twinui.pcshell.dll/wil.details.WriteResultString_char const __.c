/*
 * XREFs of ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z
 * Callers:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 * Callees:
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 */

char *__fastcall wil::details::WriteResultString<char const *>(char *a1, const char *a2, wil::details *a3, char **a4)
{
  size_t v6; // rax
  const void *v7; // r9
  __int64 v8; // rdx
  size_t v9; // rsi

  if ( a1 != a2 && a3 && *(_BYTE *)a3 && (v6 = wil::details::ResultStringSize(a3, a2), v9 = v6, v8 - (__int64)a1 >= v6) )
  {
    if ( v6 )
    {
      if ( a1 )
      {
        memcpy_0(a1, v7, v6);
      }
      else
      {
        *(_DWORD *)_o__errno() = 22;
        invalid_parameter_noinfo();
      }
    }
    if ( a4 )
    {
      *a4 = a1;
    }
    return &a1[v9];
  }
  else
  {
    if ( a4 )
    {
      *a4 = 0LL;
    }
    return a1;
  }
}
