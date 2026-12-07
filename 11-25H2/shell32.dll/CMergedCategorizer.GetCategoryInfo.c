/*
 * XREFs of ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z
 *     ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z
 */

__int64 __fastcall CMergedCategorizer::GetCategoryInfo(CMergedCategorizer *this, int a2, struct CATEGORY_INFO *a3)
{
  CMergedFolder *v3; // rcx
  __int64 result; // rax
  struct CMergedFldrNamespace *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (CMergedFolder *)*((_QWORD *)this + 3);
  v6 = 0LL;
  result = CMergedFolder::_Namespace(v3, a2, &v6);
  if ( (int)result >= 0 )
  {
    result = CMergedFldrNamespace::GetLocation(v6, (char *)a3->wszName);
    a3->cif = CATINFO_NORMAL;
  }
  return result;
}
