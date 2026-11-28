/*
 * XREFs of ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBGAEAPEAD@Z @ 0x1800B7060
 * Callers:
 *     ??$str_printf@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x18030F3C0 (--$str_printf@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFre.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _vsnwprintf @ 0x180234154 (_vsnwprintf.c)
 *     _vscwprintf @ 0x180234220 (_vscwprintf.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180245C8C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::details::str_vprintf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        char *a1,
        const wchar_t *a2,
        va_list *a3)
{
  size_t v6; // rdi
  const char *v7; // r9
  __int64 v8; // rsi
  wchar_t *v9; // rax
  wchar_t *v10; // r14
  void *v12; // rsi
  DWORD LastError; // edi
  int v14; // edi
  va_list v15; // r9
  size_t v16; // r15
  int v17; // eax
  bool v18; // zf
  char v19; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = vscwprintf(a2, *a3);
  if ( v6 == -1LL )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v7);
  v8 = v6;
  v9 = (wchar_t *)CoTaskMemAlloc(2 * v6 + 2);
  v10 = v9;
  if ( !v9 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x787,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  *v9 = 0;
  v9[v8] = 0;
  v15 = *a3;
  v16 = v6 + 1;
  if ( v6 > 0x7FFFFFFE )
  {
    v14 = -2147024809;
    if ( v16 )
      *v9 = 0;
    goto LABEL_12;
  }
  v17 = vsnwprintf(v9, v6, a2, v15);
  if ( v17 < 0 || (v18 = v17 == v6, v17 > v6) )
  {
    v10[v8] = 0;
    v14 = -2147024774;
    if ( (v16 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      *v10 = 0;
  }
  else
  {
    v14 = 0;
    if ( v18 )
      v10[v8] = 0;
  }
  if ( v14 < 0 )
  {
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78B,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v14);
    CoTaskMemFree(v10);
    return (unsigned int)v14;
  }
  if ( a1 == &v19 )
  {
    CoTaskMemFree(v10);
  }
  else
  {
    v12 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v12);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = v10;
  }
  return 0LL;
}
