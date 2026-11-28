/*
 * XREFs of ?ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA?BV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180310EF0
 * Callers:
 *     ?ConvertSchemaToRawString@SqliteEventStore@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180310770 (-ConvertSchemaToRawString@SqliteEventStore@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$char.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801255BC (-_Xlen_string@std@@YAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x180173FD4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@U_String_constructor_concat.c)
 *     ??$_UIntegral_to_string@DK@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@K@Z @ 0x1801768E8 (--$_UIntegral_to_string@DK@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@K.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180188B84 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180188B84.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEBV10@@Z @ 0x18018B4F0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18018B4F0.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBD_K23@Z @ 0x18026CAA0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@U_String_const_ea_18026CAA0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SchemaReadResult::ToString(__int64 a1, __int64 a2)
{
  size_t Size; // rsi
  const void *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v16[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v17[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v18[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v19[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v20[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v21[4]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v22[4]; // [rsp+130h] [rbp+30h] BYREF

  std::_UIntegral_to_string<char,unsigned long>(v17, *(_DWORD *)(a1 + 96));
  Size = *(_QWORD *)(a1 + 16);
  if ( Size == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  v5 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
  std::string::string((char *)v16, v6, v7, v5, Size, ",", 1uLL);
  v8 = (_QWORD *)std::operator+<char>((__int64)v22, v16, a1 + 32);
  v9 = (_QWORD *)std::operator+<char>((__int64)v21, v8, ",");
  v10 = (_QWORD *)std::operator+<char>((__int64)v20, v9, a1 + 64);
  v11 = std::operator+<char>((__int64)v19, v10, ",");
  std::string::string((__int64)v15, v12, v11, (__int64)v17);
  v13 = (_QWORD *)std::operator+<char>((__int64)v18, v15, ",");
  std::operator+<char>(a2, v13, a1 + 104);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v18);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v15);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v19);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v22);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v16);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v17);
  return a2;
}
