/*
 * XREFs of ?_IsEdgeSwipeAllowedByPolicy@CEdgeUiManager@@AEAA_NXZ @ 0x18000E354
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CEdgeUiManager::_IsEdgeSwipeAllowedByPolicy(CEdgeUiManager *this)
{
  char v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(this);
  v1 = 1;
  v3 = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", &v3) >= 0 )
    return v3 == 1;
  return v1;
}
