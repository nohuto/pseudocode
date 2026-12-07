/*
 * XREFs of ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ
 * Callers:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z
 * Callees:
 *     _vsnwprintf
 */

unsigned __int16 *wil::details::LogStringPrintf(
        wchar_t *Buffer,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  wchar_t *v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rax
  const unsigned __int16 *Args; // [rsp+78h] [rbp+20h] BYREF

  Args = a4;
  v4 = Buffer;
  v5 = a2 - (char *)Buffer;
  v7 = (a2 - (char *)Buffer) >> 1;
  if ( v5 < 2 )
  {
    if ( !v7 )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  if ( v7 > 0x7FFFFFFF )
  {
LABEL_7:
    *v4 = 0;
    goto LABEL_8;
  }
  v8 = v7 - 1;
  v9 = vsnwprintf(v4, v7 - 1, a3, (va_list)&Args);
  if ( v9 < 0 || v9 >= v8 )
  {
    v4[v8] = 0;
  }
LABEL_8:
  if ( a2 != (char *)v4 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v4[v10] );
    v4 += v10;
  }
  return v4;
}
