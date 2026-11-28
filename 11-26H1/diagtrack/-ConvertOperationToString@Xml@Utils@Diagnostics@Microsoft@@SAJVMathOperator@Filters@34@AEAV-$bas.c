/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008CBC8
 * Callers:
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008CEA0 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B6800 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(int a1, char *a2)
{
  unsigned __int64 v4; // rax
  char **v5; // rdx
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r12
  char *v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  char *v14; // r14
  __int64 v15; // rbx
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  __int64 v20; // rdi
  const char *v21; // r9
  char *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  char *v25; // r15
  size_t v26; // rbx
  wchar_t *v27; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v29; // [rsp+58h] [rbp+10h]

  v4 = std::_WChar_traits<wchar_t>::length(&Src);
  v6 = v4;
  v7 = (unsigned __int64)v5[3];
  if ( v4 > v7 )
  {
    v10 = 0x7FFFFFFFFFFFFFFELL;
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    v17 = v4 | 7;
    if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL || (v19 = v7 >> 1, v7 > 0x7FFFFFFFFFFFFFFELL - (v7 >> 1)) )
    {
      v17 = 0x7FFFFFFFFFFFFFFELL;
      v18 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( v17 < v7 + v19 )
        v17 = v7 + v19;
      v18 = v17 + 1;
      if ( v17 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
    }
    try
    {
      v29 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v18);
      *((_QWORD *)a2 + 2) = v6;
      *((_QWORD *)a2 + 3) = v17;
      v20 = 2 * v6;
      memcpy_0(v29, &Src, 2 * v6);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x70,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
                             v21);
    }
    v22 = v29;
    *(_WORD *)&v29[v20] = 0;
    if ( v7 > 7 )
    {
      std::_Deallocate<16>(*(_QWORD *)a2, 2 * v7 + 2);
      v22 = v29;
    }
    *(_QWORD *)a2 = v22;
  }
  else
  {
    v8 = (char *)v5;
    if ( v7 > 7 )
      v8 = *v5;
    v5[2] = (char *)v4;
    v9 = 2 * v4;
    memmove_0(v8, &Src, 2 * v4);
    *(_WORD *)&v8[v9] = 0;
    v10 = 0x7FFFFFFFFFFFFFFELL;
  }
  switch ( a1 )
  {
    case 0:
      v11 = std::_WChar_traits<wchar_t>::length(L"+");
      v12 = v11;
      v13 = *((_QWORD *)a2 + 3);
      if ( v11 > v13 )
      {
        if ( v11 > 0x7FFFFFFFFFFFFFFELL )
          std::_Xlen_string();
        if ( (v11 | 7) > 0x7FFFFFFFFFFFFFFELL || (v23 = v13 >> 1, v13 > 0x7FFFFFFFFFFFFFFELL - (v13 >> 1)) )
        {
          v24 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v10 = v11 | 7;
          if ( (v11 | 7) < v23 + v13 )
            v10 = v23 + v13;
          v24 = v10 + 1;
          if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
            std::_Throw_bad_array_new_length();
        }
        v25 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v24);
        *((_QWORD *)a2 + 2) = v12;
        *((_QWORD *)a2 + 3) = v10;
        v26 = 2 * v12;
        memcpy_0(v25, L"+", v26);
        *(_WORD *)&v25[v26] = 0;
        if ( v13 > 7 )
          std::_Deallocate<16>(*(_QWORD *)a2, 2 * v13 + 2);
        *(_QWORD *)a2 = v25;
      }
      else
      {
        v14 = a2;
        if ( v13 > 7 )
          v14 = *(char **)a2;
        *((_QWORD *)a2 + 2) = v11;
        v15 = 2 * v11;
        memmove_0(v14, L"+", 2 * v11);
        *(_WORD *)&v14[v15] = 0;
      }
      return 0LL;
    case 1:
      v27 = L"-";
LABEL_43:
      std::wstring::assign(a2, v27);
      return 0LL;
    case 2:
      v27 = (wchar_t *)L"*";
      goto LABEL_43;
    case 3:
      std::wstring::assign(a2, L"/");
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6B,
    (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52430LL);
  return 2277844016LL;
}
