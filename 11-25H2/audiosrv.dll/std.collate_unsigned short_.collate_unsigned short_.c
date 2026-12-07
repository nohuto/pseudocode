/*
 * XREFs of ??0?$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::collate<unsigned short>::collate<unsigned short>(__int64 a1, __int64 a2)
{
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  std::locale::facet::facet(a1, 0LL);
  *(_QWORD *)a1 = &std::collate<unsigned short>::`vftable';
  *(_OWORD *)(a1 + 16) = *(_OWORD *)std::_Locinfo::_Getcoll(a2, (__int64)v5);
  return a1;
}
