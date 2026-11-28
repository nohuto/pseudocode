/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180013600
 * Callers:
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180065A44 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z @ 0x180096F58 (--$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x1800FB568 (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x180279424 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     LoadMUIFileV @ 0x180291654 (LoadMUIFileV.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180014D48 (__local_stdio_printf_options.c)
 */

__int64 __fastcall StringCchVPrintfW(wchar_t *Buffer, __int64 a2, const unsigned __int16 *a3, va_list a4)
{
  __int64 result; // rax
  unsigned int v8; // ebx
  size_t v9; // rdi
  unsigned __int64 *v10; // rax
  int v11; // eax

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v8 = 0;
    v9 = a2 - 1;
    v10 = _local_stdio_printf_options();
    v11 = __stdio_common_vswprintf(*v10 | 1, Buffer, v9, a3, 0LL, a4);
    if ( v11 < 0 || v11 > v9 )
    {
      Buffer[v9] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v11 == v9 )
    {
      Buffer[v9] = 0;
    }
    return v8;
  }
  else
  {
    result = 2147942487LL;
    if ( a2 )
      *Buffer = 0;
  }
  return result;
}
