/*
 * XREFs of ?ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA?BV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18032D718
 * Callers:
 *     ?ConvertSchemaToRawString@SqliteEventStore@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18032CF90 (-ConvertSchemaToRawString@SqliteEventStore@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$char.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x1801A822C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@U_String_const_ea_1801A822C.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEBV10@@Z @ 0x1801E9B14 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1801E9B14.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1801E9DF4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1801E9DF4.c)
 *     ??$_Integral_to_string@DK@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@K@Z @ 0x1801F5C80 (--$_Integral_to_string@DK@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@K@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x18032C4E8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18032C4E8.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SchemaReadResult::ToString(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  char *v5; // rax
  const void **v6; // rax
  __int64 v7; // rax
  const void **v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  const void *v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v15[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v16[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v17[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v18[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v19[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v20[4]; // [rsp+110h] [rbp+10h] BYREF

  std::_Integral_to_string<char,unsigned long>(v14, *(_DWORD *)(a1 + 96));
  v5 = std::operator+<char>((char *)v20, (_QWORD *)a1, v4);
  v6 = (const void **)std::operator+<char>((__int64)v19, (__int64)v5, (_QWORD *)(a1 + 32));
  v7 = std::operator+<char>((__int64)v18, v6, ",");
  v8 = (const void **)std::operator+<char>((__int64)v17, v7, (_QWORD *)(a1 + 64));
  v9 = std::operator+<char>((__int64)v16, v8, ",");
  std::string::string((__int64 *)v13, v10, v9, (__int64)v14);
  v11 = std::operator+<char>((__int64)v15, v13, ",");
  std::operator+<char>(a2, v11, (_QWORD *)(a1 + 104));
  std::string::_Tidy_deallocate(v15);
  std::string::_Tidy_deallocate(v13);
  std::string::_Tidy_deallocate(v16);
  std::string::_Tidy_deallocate(v17);
  std::string::_Tidy_deallocate(v18);
  std::string::_Tidy_deallocate(v19);
  std::string::_Tidy_deallocate(v20);
  std::string::_Tidy_deallocate(v14);
  return a2;
}
