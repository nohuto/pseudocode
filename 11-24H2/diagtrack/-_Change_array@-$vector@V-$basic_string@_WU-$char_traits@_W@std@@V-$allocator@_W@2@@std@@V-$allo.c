/*
 * XREFs of ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18010BE30
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180049080 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_st.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_zstring_view@_W@wil@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1801CBC3C (--$_Emplace_reallocate@AEBV-$basic_zstring_view@_W@wil@@@-$vector@V-$basic_string@_WU-$char_trai.c)
 *     ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x1801DE84C (--$_Emplace_reallocate@PEB_WAEA_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$_Emplace_reallocate@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEBV21@@Z @ 0x1801F9F18 (--$_Emplace_reallocate@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$v.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x1801FA3BC (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     ??$_Resize_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAX_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180276948 (--$_Resize_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<std::wstring>::_Change_array(char **a1, char *a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  char *v9; // r15
  __int64 v10; // rcx
  char *v11; // rcx
  const struct std::nothrow_t *v12; // rdx
  char *v13; // r8
  char *v14; // rcx

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    while ( v4 != v9 )
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v4) )
        std::wstring::_Deallocate_for_capacity(v10, *(_QWORD *)v4, *((_QWORD *)v4 + 3));
      *((_QWORD *)v4 + 2) = 0LL;
      *((_QWORD *)v4 + 3) = 7LL;
      *(_WORD *)v4 = 0;
      v4 += 32;
    }
    v11 = *a1;
    v12 = (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL);
    if ( (unsigned __int64)v12 >= 0x1000 )
    {
      v13 = (char *)*((_QWORD *)v11 - 1);
      v12 = (const struct std::nothrow_t *)((char *)v12 + 39);
      v14 = (char *)(v11 - v13);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v12);
        __debugbreak();
        JUMPOUT(0x18010BF14LL);
      }
      v11 = v13;
    }
    operator delete(v11, v12);
  }
  *a1 = a2;
  a1[1] = &a2[32 * a3];
  a1[2] = &a2[32 * a4];
}
