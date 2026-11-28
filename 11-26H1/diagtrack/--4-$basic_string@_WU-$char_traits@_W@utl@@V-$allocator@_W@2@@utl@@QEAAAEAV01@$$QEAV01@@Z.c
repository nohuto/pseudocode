/*
 * XREFs of ??4?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x180135EA8
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180135C88 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x180136BCC (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180139004 (-GetXblSandboxId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 * Callees:
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x1801375AC (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

_QWORD *__fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // rbp
  _QWORD *v3; // rbx
  __int128 v4; // xmm6
  char *v5; // rsi
  _OWORD *v8; // rax

  v2 = *(_QWORD **)a2;
  v3 = (_QWORD *)(a2 + 16);
  v4 = *(_OWORD *)(a2 + 16);
  v5 = *(char **)(a2 + 8);
  *(_WORD *)(a2 + 16) = 0;
  *(_QWORD *)a2 = a2 + 16;
  *(_QWORD *)(a2 + 8) = a2 + 16;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(a1);
  if ( v2 == v3 )
  {
    v2 = a1 + 2;
    v8 = a1 + 2;
    v5 = (char *)a1 + 2 * ((__int64)&v5[-a2 - 16] >> 1) + 16;
  }
  else
  {
    v8 = a1 + 2;
  }
  *a1 = v2;
  a1[1] = v5;
  *v8 = v4;
  return a1;
}
