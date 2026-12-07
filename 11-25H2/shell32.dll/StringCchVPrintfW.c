/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 * Callers:
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z
 *     ??$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ
 *     ?DbgPrintfW@@YAXKPEBGZZ
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?LogAppDefaultInfoNoFail@@YAXPEBGZZ
 *     ?LogAppDefaultMigrationInfo@@YAJPEBGZZ
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ
 *     ?Printf@ShStrW@@QEAAJPEBGZZ
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd___
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 * Callees:
 *     _vsnwprintf
 */

__int64 __fastcall StringCchVPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, va_list a4)
{
  unsigned __int64 v5; // rsi
  unsigned int v6; // edi
  int v7; // eax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    v6 = -2147024809;
    if ( a2 )
    {
      *a1 = 0;
    }
  }
  else
  {
    v5 = a2 - 1;
    v6 = 0;
    v7 = vsnwprintf(a1, a2 - 1, a3, a4);
    if ( v7 < 0 || v7 > v5 )
    {
      v6 = -2147024774;
    }
    else if ( v7 != v5 )
    {
      return v6;
    }
    a1[v5] = 0;
  }
  return v6;
}
