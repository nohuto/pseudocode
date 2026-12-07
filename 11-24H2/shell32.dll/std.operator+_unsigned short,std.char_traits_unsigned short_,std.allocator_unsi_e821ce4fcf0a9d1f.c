/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 * Callers:
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 *     ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z
 *     ?_Xlen_string@std@@YAXXZ
 */

char *__fastcall std::operator+<unsigned short>(char *a1, _QWORD *a2, _WORD *Src)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // r9

  v4 = a2[2];
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( Src[v5] );
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < v5 )
  {
    std::_Xlen_string();
  }
  if ( a2[3] > 7uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  std::wstring::wstring(a1, (__int64)a2, (__int64)Src, a2, v4, Src, v5);
  return a1;
}
