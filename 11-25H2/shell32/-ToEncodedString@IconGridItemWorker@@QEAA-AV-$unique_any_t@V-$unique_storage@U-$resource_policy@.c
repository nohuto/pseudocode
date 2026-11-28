/*
 * XREFs of ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x1800362AC
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180036800 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180035954 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18003AC1C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18022D5A4 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
unsigned __int16 **__fastcall IconGridItemWorker::ToEncodedString(__int64 a1, unsigned __int16 **a2, __int64 a3)
{
  void *v6; // rsi
  LPWSTR ExtensionW; // rax
  const wchar_t *v8; // r9
  int v9; // eax
  const char *v10; // r9
  __int64 v11; // rbx
  const char *v12; // r9
  int v13; // eax
  int v15; // [rsp+20h] [rbp-50h]
  LPVOID v16[4]; // [rsp+38h] [rbp-38h] BYREF
  char v17; // [rsp+58h] [rbp-18h]
  LPVOID pv; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v16[1] = a2;
  pv = 0LL;
  v16[2] = &pv;
  v17 = 1;
  v6 = 0LL;
  v16[3] = 0LL;
  v16[0] = 0LL;
  if ( (*(_BYTE *)(a1 + 32) & 2) != 0 )
  {
    v8 = L"folder";
  }
  else
  {
    ExtensionW = PathFindExtensionW(*(LPCWSTR *)(a1 + 24));
    v8 = L"no_ext";
    if ( *ExtensionW )
      v8 = ExtensionW;
  }
  v9 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
         (char *)v16,
         L"\"%zu_%ls\"",
         a3 + 1,
         v8);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175,
      (unsigned int)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
      (const char *)(unsigned int)v9,
      v15);
    if ( v16[0] )
      CoTaskMemFree(v16[0]);
  }
  else
  {
    v6 = v16[0];
  }
  if ( pv )
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(pv);
  pv = v6;
  v11 = -1LL;
  do
    ++v11;
  while ( *((_WORD *)v6 + v11) );
  wil::make_cotaskmem_string_nothrow((wil *)a2, 0LL, v11 + 32, v10);
  if ( !*a2 )
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      (void *)0x60,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      v12);
  if ( *a2 )
  {
    v13 = StringCchPrintfW(
            *a2,
            v11 + 32,
            L"(%3.3f,%3.3f) parsingName: %s",
            *(float *)(a1 + 8),
            *(float *)(a1 + 12),
            pv,
            1);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x65,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v13);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return a2;
}
