/*
 * XREFs of ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x18027C0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ @ 0x18027B710 (-_RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnViewCreated(OOBEExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = OOBEExperienceManager::_RegisterHotkeys((OOBEExperienceManager *)((char *)this - 8));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x58,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
