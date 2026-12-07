/*
 * XREFs of ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z
 * Callers:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall DUI_SetGadgetZOrder(struct DirectUI::Element *a1, int a2)
{
  __int64 DisplayNode; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-98h] BYREF
  int v6; // [rsp+34h] [rbp-84h]
  int v7; // [rsp+44h] [rbp-74h]

  memset_0(v5, 0, 0x80uLL);
  DisplayNode = DirectUI::Element::GetDisplayNode((__int64)a1);
  v6 = 10;
  v5[0] = DisplayNode;
  v7 = a2;
  SetTransitionVisualProperties(0LL, 1LL, (__int64)v5);
}
