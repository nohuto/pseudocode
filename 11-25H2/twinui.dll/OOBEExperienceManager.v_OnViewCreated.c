/*
 * XREFs of ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall OOBEExperienceManager::v_OnViewCreated(OOBEExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = OOBEExperienceManager::_RegisterHotkeys((OOBEExperienceManager *)((char *)this - 8));
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    88LL,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
