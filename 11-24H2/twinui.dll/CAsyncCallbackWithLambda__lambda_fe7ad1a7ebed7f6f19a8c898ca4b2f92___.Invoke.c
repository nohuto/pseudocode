/*
 * XREFs of CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  char v5; // dl

  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_BYTE *)(a1 + 56);
  if ( v5 != *(_BYTE *)(v4 + 257) )
  {
    *(_BYTE *)(v4 + 257) = v5;
    CEdgeUiManager::_LayoutEdgeUiInputs(v4, 1u, a3, a4);
  }
  return 0LL;
}
