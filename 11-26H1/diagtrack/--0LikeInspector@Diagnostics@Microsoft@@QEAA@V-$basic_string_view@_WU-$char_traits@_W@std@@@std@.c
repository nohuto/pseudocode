/*
 * XREFs of ??0LikeInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180331D34
 * Callers:
 *     ??$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N$0A@@std@@YA?AV?$unique_ptr@VLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEA_N@Z @ 0x180331C34 (--$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAY04$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAY04$$CB_W$$QEA_N@Z @ 0x180332AB0 (--$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAY04$$CB_W_N$0A@@std@@YA-AV-$unique_ptr@V.c)
 * Callees:
 *     ??0IStringInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180331CF4 (--0IStringInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::LikeInspector::LikeInspector(_QWORD *a1, __int128 *a2, char a3)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a2;
  Microsoft::Diagnostics::IStringInspector::IStringInspector((__int64)a1, &v5, a3);
  *a1 = &Microsoft::Diagnostics::LikeInspector::`vftable';
  return a1;
}
