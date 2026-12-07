/*
 * XREFs of ?GetPreviousConfigIndex@@YAHH@Z
 * Callers:
 *     ?GetNextDisplayPlaneConfig@@YAPEAU_DISPLAY_PLANE_CONFIG@@PEAU_DISPLAY_PLANE_CONFIG_QUEUE@@PEAH@Z
 *     ?RemovePlaneConfig@@YAXPEAU_DISPLAY_PLANE_CONFIG_QUEUE@@H@Z
 *     ?RemovePostCompositionConfig@@YAXPEAU_POST_COMPOSITION_CONFIG_QUEUE@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPreviousConfigIndex(int a1)
{
  unsigned int v2; // ecx
  __int64 result; // rax

  if ( a1 == -1 )
  {
    return 0LL;
  }
  v2 = a1 - 1;
  result = 1LL;
  if ( a1 )
  {
    return v2;
  }
  return result;
}
