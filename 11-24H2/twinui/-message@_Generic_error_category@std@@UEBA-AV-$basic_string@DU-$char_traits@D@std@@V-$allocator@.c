/*
 * XREFs of ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x180220440
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800F50D4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

__int64 __fastcall std::_Generic_error_category::message(__int64 a1, __int64 a2, int a3)
{
  const char *v4; // rax

  v4 = std::_Syserror_map(a3);
  std::string::string(a2, (__int64)v4);
  return a2;
}
