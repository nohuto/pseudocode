/*
 * XREFs of ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18011B328
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180119BB8 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // [rsp+28h] [rbp-48h] BYREF
  _QWORD *v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  _QWORD *v16; // [rsp+40h] [rbp-30h]
  _QWORD v17[4]; // [rsp+48h] [rbp-28h] BYREF

  v16 = a2;
  std::string::string((__int64)a2);
  v4 = *(_QWORD **)(a1 + 64);
  v5 = (_QWORD *)*v4;
  v13 = v5;
  if ( v5 != v4 )
  {
    v6 = v5 + 4;
    v7 = v6;
    if ( v6[3] > 7uLL )
      v7 = (_QWORD *)*v6;
    v14 = v7;
    v15 = v6[2];
    v8 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v17, (__int64)&v14);
    std::string::append(a2, v8);
    while ( 1 )
    {
      std::string::_Tidy_deallocate(v17);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v13);
      v9 = v13;
      if ( v13 == *(_QWORD **)(a1 + 64) )
        break;
      std::string::append(a2, ",", 1uLL);
      v11 = v9 + 4;
      if ( v9[7] > 7uLL )
        v11 = (_QWORD *)v9[4];
      v14 = v11;
      v15 = v9[6];
      v12 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v17, (__int64)&v14);
      std::string::append(a2, v12);
    }
  }
  return a2;
}
