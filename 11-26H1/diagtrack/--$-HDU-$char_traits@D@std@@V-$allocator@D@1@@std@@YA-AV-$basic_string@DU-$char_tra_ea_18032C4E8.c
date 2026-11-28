/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x18032C4E8
 * Callers:
 *     ?ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA?BV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18032D718 (-ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA-BV-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBD_K23@Z @ 0x180105348 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@U_String_constructor_concat.c)
 */

char *__fastcall std::operator+<char>(char *a1, _QWORD *a2, __int64 a3)
{
  size_t Size; // rcx

  Size = a2[2];
  if ( Size == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  if ( a2[3] > 0xFuLL )
    a2 = (_QWORD *)*a2;
  std::string::string(a1, (__int64)a2, a3, a2, Size, ",", 1uLL);
  return a1;
}
