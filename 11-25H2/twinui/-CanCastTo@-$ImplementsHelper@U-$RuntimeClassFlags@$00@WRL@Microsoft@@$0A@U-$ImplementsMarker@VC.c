/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015E2F8
 * Callers:
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180161EF0 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180043658 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@V-$.c)
 *     InlineIsEqualGUID @ 0x18005A7C0 (InlineIsEqualGUID.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015E2C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIHostedFlyoutActivatio.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl>,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const struct _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  GUID *v8; // r10
  __int64 v9; // r11
  __int64 result; // rax
  const GUID *v11; // r10
  const GUID *v12; // r10

  if ( InlineIsEqualGUID(a2, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd) )
    goto LABEL_9;
  if ( InlineIsEqualGUID(v2, &GUID_00000114_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v6 = v7;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
               v7 + 40,
               v8,
               v6);
  }
  if ( (_DWORD)result == -2147467262 )
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
               v9 + 104,
               v8);
    if ( (_DWORD)result == -2147467262 )
    {
      if ( InlineIsEqualGUID(v11, &GUID_00000038_0000_0000_c000_000000000046) )
      {
LABEL_9:
        *v3 = v4;
        return 0LL;
      }
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
               v4 + 8,
               v12);
    }
  }
  return result;
}
