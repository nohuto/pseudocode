/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180233EA8
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x18023972C (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18010E5BC (-_Xlen_string@std@@YAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z @ 0x1802346EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@U_String_constructor_concat.c)
 */

void *__fastcall std::operator+<unsigned short>(void *a1, __int64 a2)
{
  __int64 v3; // rcx
  int v5; // [rsp+28h] [rbp-30h]

  v3 = *(_QWORD *)(a2 + 16);
  if ( v3 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  std::wstring::wstring(a1, v3, v5, 1LL);
  return a1;
}
