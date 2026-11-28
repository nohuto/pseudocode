/*
 * XREFs of ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180130F2C
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180018B28 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18008BC48 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int128 *v12; // rcx
  __int64 v13; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int128 v18; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v20; // [rsp+58h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+1Fh]
  _QWORD v22[4]; // [rsp+78h] [rbp+27h] BYREF

  v19[1] = a2;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v4 = *(_QWORD **)(a1 + 64);
  v5 = (_QWORD *)*v4;
  v19[0] = v5;
  if ( v5 != v4 )
  {
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v5 + 4));
    v8 = *(_QWORD *)(v7 + 48);
    *(_QWORD *)&v18 = v6;
    *((_QWORD *)&v18 + 1) = v8;
    v9 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&v20, (__int64)&v18);
    std::string::append(a2, v9);
    if ( !(unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v20) )
      goto LABEL_5;
    v10 = v21;
    v11 = v20;
    v12 = &v20;
LABEL_4:
    std::string::_Deallocate_for_capacity(v12, v11, v10);
LABEL_5:
    while ( 1 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v19);
      v13 = v19[0];
      if ( v19[0] == *(_QWORD *)(a1 + 64) )
        break;
      std::string::append(a2, ",", 1uLL);
      v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v13 + 32);
      v16 = *(_QWORD *)(v13 + 48);
      *(_QWORD *)&v18 = v15;
      *((_QWORD *)&v18 + 1) = v16;
      v20 = v18;
      v17 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v22, (__int64)&v20);
      std::string::append(a2, v17);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v22) )
      {
        v10 = v22[3];
        v11 = v22[0];
        v12 = (__int128 *)v22;
        goto LABEL_4;
      }
    }
  }
  return a2;
}
