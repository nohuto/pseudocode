/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801D5250
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180097C94 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180097DE4 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ??4?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z @ 0x1801063CC (--4-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDragStart(
        CEdgeUiManager *this,
        __int64 (__fastcall ***a2)(__int64 a1, GUID *a2, __int64 *a3),
        struct IEdgeUiMouseInvocation **a3)
{
  char *v3; // r15
  int v7; // edi
  unsigned int v8; // eax
  __int64 v9; // rbx

  *a3 = 0LL;
  v3 = (char *)this - 160;
  v7 = -2147024809;
  v8 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, a2);
  v9 = (int)v8;
  if ( (v8 == 2 || v8 == 8) && !*((_BYTE *)this + 96) )
  {
    v7 = CEdgeUiManager::_AcquireMouseInvokerForEdge((__int64)v3, v8, a3);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IEdgeUiInput>::operator=((__int64 *)this + 44, (__int64)a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&EdgeUi_Invoke_Continuous_Start,
          *(unsigned int *)&asc_18041B3E8[4 * v9]);
    }
  }
  return (unsigned int)v7;
}
