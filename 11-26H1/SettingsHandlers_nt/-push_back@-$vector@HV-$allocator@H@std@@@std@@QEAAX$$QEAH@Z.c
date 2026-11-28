/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x180216560
 * Callers:
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802135D4 (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802136FC (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<int>::push_back(_QWORD *a1, int *a2)
{
  _DWORD *v3; // rdx
  char *result; // rax

  v3 = (_DWORD *)a1[1];
  if ( v3 == (_DWORD *)a1[2] )
    return std::vector<int>::_Emplace_reallocate<int>(a1, (__int64)v3, a2);
  result = (char *)(unsigned int)*a2;
  *v3 = (_DWORD)result;
  a1[1] += 4LL;
  return result;
}
