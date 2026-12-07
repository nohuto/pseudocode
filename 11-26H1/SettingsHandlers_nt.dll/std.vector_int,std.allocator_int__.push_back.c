/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z
 * Callers:
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 */

char *__fastcall std::vector<int>::push_back(__int64 a1, int *a2)
{
  _DWORD *v3; // rdx
  char *result; // rax

  v3 = *(_DWORD **)(a1 + 8);
  if ( v3 == *(_DWORD **)(a1 + 16) )
  {
    return std::vector<int>::_Emplace_reallocate<int>((void **)a1, (__int64)v3, a2);
  }
  result = (char *)(unsigned int)*a2;
  *v3 = (_DWORD)result;
  *(_QWORD *)(a1 + 8) += 4LL;
  return result;
}
