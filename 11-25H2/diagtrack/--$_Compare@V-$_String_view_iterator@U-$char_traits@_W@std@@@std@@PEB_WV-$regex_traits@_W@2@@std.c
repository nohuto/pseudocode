/*
 * XREFs of ??$_Compare@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@PEB_WV?$regex_traits@_W@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEB_W1AEBV?$regex_traits@_W@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18018BB60
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180349718 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 *     ?_Skip@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@2@V32@0PEAV_Node_base@2@@Z @ 0x180349F38 (-_Skip@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@2@V.c)
 * Callees:
 *     ??$_Cmp_chrange@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@PEB_WU?$_Cmp_icase@V?$regex_traits@_W@std@@@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEB_W1U?$_Cmp_icase@V?$regex_traits@_W@std@@@0@@Z @ 0x18018BC10 (--$_Cmp_chrange@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@PEB_WU-$_Cmp_icase@V-$rege.c)
 *     ??$_Cmp_chrange@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@PEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@2@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0PEB_W1U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x1803460E0 (--$_Cmp_chrange@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@PEB_WU-$_Cmp_collate@V-$re.c)
 */

_QWORD *__fastcall std::_Compare<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t const *,std::regex_traits<wchar_t>>(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        __int16 *a4,
        __int16 *a5,
        __int64 a6,
        __int16 a7)
{
  bool v7; // zf
  _WORD *v8; // r10
  _QWORD *v10; // rax
  _WORD *v11; // rcx
  _WORD *v12; // r11
  __int16 v13; // dx
  _WORD *v14; // rax
  char v16; // [rsp+40h] [rbp+8h] BYREF

  v7 = (a7 & 0x100) == 0;
  v8 = a2;
  *a1 = a3;
  if ( !v7 )
  {
    v10 = (_QWORD *)std::_Cmp_chrange<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t const *,std::_Cmp_icase<std::regex_traits<wchar_t>>>(
                      (unsigned int)&v16,
                      (_DWORD)a2,
                      (_DWORD)a3,
                      (_DWORD)a4,
                      (__int64)a5,
                      a6);
LABEL_5:
    v8 = (_WORD *)*v10;
    goto LABEL_13;
  }
  if ( (a7 & 0x800) != 0 )
  {
    v10 = (_QWORD *)std::_Cmp_chrange<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t const *,std::_Cmp_collate<std::regex_traits<wchar_t>>>(
                      (unsigned int)&v16,
                      (_DWORD)a2,
                      (_DWORD)a3,
                      (_DWORD)a4,
                      (__int64)a5,
                      a6);
    goto LABEL_5;
  }
  v11 = a2;
  v12 = a2;
  while ( v12 != a3 )
  {
    if ( a4 == a5 )
      goto LABEL_12;
    v13 = *a4;
    v14 = v11++;
    ++a4;
    v12 = v11;
    if ( *v14 != v13 )
      goto LABEL_13;
  }
  if ( a4 != a5 )
    goto LABEL_13;
LABEL_12:
  v8 = v11;
LABEL_13:
  *a1 = v8;
  return a1;
}
