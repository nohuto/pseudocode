/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800E29C4
 * Callers:
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800E2928 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180245FD8 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1802E82A8 (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x18033D178 (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x180542898 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x180554064 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180557DB0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?LogAppDefaultInfoNoFail@@YAXPEBGZZ @ 0x180557E58 (-LogAppDefaultInfoNoFail@@YAXPEBGZZ.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1805A7B7C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd___ @ 0x1805EB4A8 (LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd___.c)
 *     ??$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ @ 0x1805F59A8 (--$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ.c)
 *     ?LogAppDefaultMigrationInfo@@YAJPEBGZZ @ 0x1805F8160 (-LogAppDefaultMigrationInfo@@YAJPEBGZZ.c)
 * Callees:
 *     _vsnwprintf @ 0x180234154 (_vsnwprintf.c)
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
      *a1 = 0;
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
