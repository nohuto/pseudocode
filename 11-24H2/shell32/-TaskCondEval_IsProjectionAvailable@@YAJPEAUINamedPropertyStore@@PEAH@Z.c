/*
 * XREFs of ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFA00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18058E09C (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 */

__int64 __fastcall TaskCondEval_IsProjectionAvailable(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v2; // ebx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0;
  if ( (int)GetProjectionAvailability((enum PROJECTION_TOPOLOGY_FLAGS *)&v5, (bool)a2) >= 0 )
    v2 = v5 != 0;
  *a2 = v2;
  return 0LL;
}
