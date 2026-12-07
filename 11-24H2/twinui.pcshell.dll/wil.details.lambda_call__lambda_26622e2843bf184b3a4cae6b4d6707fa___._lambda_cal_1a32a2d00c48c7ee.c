/*
 * XREFs of wil::details::lambda_call__lambda_26622e2843bf184b3a4cae6b4d6707fa___::_lambda_call__lambda_26622e2843bf184b3a4cae6b4d6707fa___
 * Callers:
 *     _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::dtor$4
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

void __fastcall wil::details::lambda_call__lambda_26622e2843bf184b3a4cae6b4d6707fa___::_lambda_call__lambda_26622e2843bf184b3a4cae6b4d6707fa___(
        __int64 a1)
{
  int v2; // ebx
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    v2 = **(_DWORD **)(a1 + 8);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::operator->(
                   *(volatile signed __int32 ***)a1,
                   &v3)
    + 69) = v2;
    tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>(&v3);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete(*(__int64 **)a1);
    wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      *(__int64 **)(a1 + 16),
      **(_DWORD **)(a1 + 8));
  }
}
