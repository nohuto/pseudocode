/*
 * XREFs of ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEA_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1802E3B10
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180148B28 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring_view &,bool,wchar_t const (&)[1],std::wstring &,0>(
        _QWORD *a1,
        __int128 *a2,
        _BYTE *a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int128 *v10; // r8
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-18h] BYREF
  _BYTE *v16; // [rsp+98h] [rbp+20h]

  v16 = operator new(0x70uLL);
  v8 = std::wstring::operator std::wstring_view(a5, &v15);
  *(_QWORD *)&v12 = &Src;
  *((_QWORD *)&v12 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src, v9, v8);
  LOBYTE(a3) = *a3;
  v14 = *v10;
  v13 = v12;
  v12 = *a2;
  *(_QWORD *)v16 = &Microsoft::Diagnostics::TraceMergeTextClientHandler::`vftable';
  std::wstring::wstring((__int64)(v16 + 8), &v12);
  v16[40] = (_BYTE)a3;
  std::wstring::wstring((__int64)(v16 + 48), &v13);
  std::wstring::wstring((__int64)(v16 + 80), &v14);
  *a1 = v16;
  return a1;
}
