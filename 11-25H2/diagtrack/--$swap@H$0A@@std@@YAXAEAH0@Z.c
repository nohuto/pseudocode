/*
 * XREFs of ??$swap@H$0A@@std@@YAXAEAH0@Z @ 0x1802FEA38
 * Callers:
 *     ?swap@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x18030C694 (-swap@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::swap<int,0>(int *a1, _DWORD *a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *a1;
  result = (unsigned int)*a2;
  *a1 = result;
  *a2 = v2;
  return result;
}
