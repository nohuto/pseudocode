/*
 * XREFs of ??$swap@PEAD$0A@@std@@YAXAEAPEAD0@Z @ 0x1802F6DD0
 * Callers:
 *     ?swap@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x18030C694 (-swap@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::swap<char *,0>(__int64 *a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *a2;
  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  return result;
}
