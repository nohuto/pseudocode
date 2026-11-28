/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x1800F3CA8
 * Callers:
 *     ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBGAEAPEAD@Z @ 0x1800F3B00 (--$str_vprintf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-Fre.c)
 *     ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBGAEAPEAD@Z @ 0x1801589B8 (--$str_vprintf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchVPrintfExW(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        wchar_t *Format,
        va_list Args)
{
  unsigned __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // edx

  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF )
    {
      v11 = -2147024809;
      *a1 = 0;
    }
    else
    {
      v9 = a2 - 1;
      v10 = _vsnwprintf(a1, a2 - 1, Format, Args);
      if ( v10 < 0 || v10 > v9 )
      {
        v11 = -2147024774;
        a1[v9] = 0;
        if ( (a2 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
          *a1 = 0;
      }
      else
      {
        if ( v10 == v9 )
          a1[v9] = 0;
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v11;
}
