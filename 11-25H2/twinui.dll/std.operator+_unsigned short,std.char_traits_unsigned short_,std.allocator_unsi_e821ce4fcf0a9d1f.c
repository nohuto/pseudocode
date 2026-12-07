/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z
 *     ?_Xlen_string@std@@YAXXZ
 */

char *__fastcall std::operator+<unsigned short>(char *a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rcx
  int v6; // [rsp+28h] [rbp-30h]

  v4 = a2[2];
  if ( v4 == 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  if ( a2[3] > 7uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  std::wstring::wstring(a1, (__int64)a2, a3, a2, v4, v6, 1LL);
  return a1;
}
