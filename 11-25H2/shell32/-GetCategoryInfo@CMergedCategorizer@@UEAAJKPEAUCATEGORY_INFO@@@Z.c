/*
 * XREFs of ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x1803F3C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x18006EE98 (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x1803F3E48 (-GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z.c)
 */

int __fastcall CMergedCategorizer::GetCategoryInfo(CMergedCategorizer *this, int a2, struct CATEGORY_INFO *a3)
{
  CMergedFolder *v3; // rcx
  int result; // eax
  int v6; // r8d
  struct CMergedFldrNamespace *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = (CMergedFolder *)*((_QWORD *)this + 3);
  v7 = 0LL;
  result = CMergedFolder::_Namespace(v3, a2, &v7);
  if ( result >= 0 )
  {
    result = CMergedFldrNamespace::GetLocation(v7, a3->wszName, v6);
    a3->cif = CATINFO_NORMAL;
  }
  return result;
}
