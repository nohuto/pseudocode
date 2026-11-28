/*
 * XREFs of ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1801212E0
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800B9794 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1801C9B2C (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 * Callees:
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x180121358 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     memcpy_s_0 @ 0x18012141C (memcpy_s_0.c)
 */

char *__fastcall wil::details::WriteResultString<char const *>(
        char *Destination,
        const char *a2,
        wil::details *a3,
        char **a4)
{
  rsize_t v7; // rax
  const void *v8; // r8
  __int64 v9; // rdx
  rsize_t v10; // rdx
  rsize_t v11; // rsi

  if ( Destination != a2
    && a3
    && *(_BYTE *)a3
    && (v7 = wil::details::ResultStringSize(a3, a2), v10 = v9 - (_QWORD)Destination, v11 = v7, v10 >= v7) )
  {
    memcpy_s_0(Destination, v10, v8, v7);
    if ( a4 )
      *a4 = Destination;
    return &Destination[v11];
  }
  else
  {
    if ( a4 )
      *a4 = 0LL;
    return Destination;
  }
}
