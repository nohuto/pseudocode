/*
 * XREFs of ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180105A6C
 * Callers:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x18000E188 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1800BBB30 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     Mirror_IsThreadRTL @ 0x18000EAEC (Mirror_IsThreadRTL.c)
 */

const enum tagEDGY_LOCATION *__fastcall CEdgeUiManager::_GetEdgyLocationFromIndexArray(CEdgeUiManager *this)
{
  int IsThreadRTL; // eax
  void *v2; // rcx

  IsThreadRTL = Mirror_IsThreadRTL();
  v2 = &unk_18041F740;
  if ( !IsThreadRTL )
    return (const enum tagEDGY_LOCATION *)&unk_18041F750;
  return (const enum tagEDGY_LOCATION *)v2;
}
