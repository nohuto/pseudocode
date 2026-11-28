/*
 * XREFs of CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke @ 0x18000F2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_BYTE *)(a1 + 56);
  if ( v2 != *(_BYTE *)(v1 + 257) )
  {
    *(_BYTE *)(v1 + 257) = v2;
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 1LL);
  }
  return 0LL;
}
