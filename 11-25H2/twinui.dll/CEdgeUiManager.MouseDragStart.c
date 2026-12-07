/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CEdgeUiManager::MouseDragStart(
        CEdgeUiManager *this,
        __int64 (__fastcall ***a2)(__int64 a1, GUID *a2, __int64 *a3),
        struct IEdgeUiMouseInvocation **a3)
{
  char *v3; // r15
  int v7; // edi
  int v8; // eax
  __int64 v9; // rbx

  *a3 = 0LL;
  v3 = (char *)this - 160;
  v7 = -2147024809;
  v8 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, a2);
  v9 = v8;
  if ( (v8 == 2 || v8 == 8) && !*((_BYTE *)this + 96) )
  {
    v7 = CEdgeUiManager::_AcquireMouseInvokerForEdge((__int64)v3, v8, (__int64 *)a3);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IEdgeUiInput>::operator=((__int64 *)this + 44, (__int64)a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Invoke_Continuous_Start,
          *(unsigned int *)&asc_18041B408[4 * v9]);
      }
    }
  }
  return (unsigned int)v7;
}
