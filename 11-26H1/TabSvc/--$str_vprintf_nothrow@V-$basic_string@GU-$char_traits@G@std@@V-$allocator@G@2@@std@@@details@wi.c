/*
 * XREFs of ??$str_vprintf_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEAPEAD@Z @ 0x180034FEC
 * Callers:
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ @ 0x180034F6C (--$str_printf@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@wil@@YA-AV-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     _vsnwprintf @ 0x18001684C (_vsnwprintf.c)
 *     _vscwprintf @ 0x1800168B8 (_vscwprintf.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024024 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800351A0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1800358AC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z @ 0x180035948 (-make@-$string_maker@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@details@wil@.c)
 */

__int64 __fastcall wil::details::str_vprintf_nothrow<std::wstring>(__int64 a1, const wchar_t *a2, va_list *a3)
{
  size_t v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // edi
  wchar_t *v10; // rdi
  unsigned __int64 v11; // rsi
  int v12; // eax
  __int128 v13; // xmm0
  __m128i v14; // xmm1
  unsigned int v15; // ebx
  wchar_t *Buffer[2]; // [rsp+20h] [rbp-50h] BYREF
  __m128i si128; // [rsp+30h] [rbp-40h]
  _OWORD v19[2]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v6 = vscwprintf(a2, *a3);
  *(_OWORD *)Buffer = 0LL;
  LOWORD(Buffer[0]) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v8 = wil::details::string_maker<std::wstring>::make(Buffer, v7, v6);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78C,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v8);
    goto LABEL_17;
  }
  v10 = (wchar_t *)Buffer;
  v11 = v6 + 1;
  if ( si128.m128i_i64[1] > 7uLL )
    v10 = Buffer[0];
  if ( v6 == -1LL || v11 > 0x7FFFFFFF )
  {
    v15 = -2147024809;
    if ( v11 )
LABEL_15:
      *v10 = 0;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x790,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)v15);
    v9 = v15;
    goto LABEL_17;
  }
  v12 = vsnwprintf(v10, v6, a2, *a3);
  if ( v12 < 0 || v12 > v6 )
  {
    v10[v6] = 0;
    v15 = -2147024774;
    if ( (v11 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      goto LABEL_15;
    goto LABEL_16;
  }
  if ( v12 == v6 )
    v10[v6] = 0;
  v13 = *(_OWORD *)Buffer;
  v14 = si128;
  LOWORD(Buffer[0]) = 0;
  v19[0] = v13;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v19[1] = v14;
  std::wstring::operator=(a1, v19);
  std::wstring::_Tidy_deallocate(v19);
  v9 = 0;
LABEL_17:
  std::wstring::_Tidy_deallocate(Buffer);
  return v9;
}
