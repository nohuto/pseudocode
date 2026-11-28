/*
 * XREFs of ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1801D5800
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180097C94 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5160 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F4864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CEdgeUiManager::TouchExtendedSwipeStart(
        CEdgeUiManager *this,
        __int64 (__fastcall ***a2)(__int64 a1, GUID *a2, __int64 *a3),
        struct IEdgeUiTouchInvocation **a3,
        int *a4)
{
  char *v4; // rbp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi

  *a3 = 0LL;
  v4 = (char *)this - 160;
  *a4 = 0;
  v6 = -2147024809;
  v7 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, a2);
  v8 = v7;
  if ( (v7 == 2 || v7 == 8)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v6 = CEdgeUiManager::_AcquireInvokerForComponent(
           (__int64)v4,
           5,
           &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
           (void **)a3);
    if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&EdgeUi_Invoke_Continuous_ExtendedStart,
        dword_180430AC8[v8]);
  }
  return (unsigned int)v6;
}
