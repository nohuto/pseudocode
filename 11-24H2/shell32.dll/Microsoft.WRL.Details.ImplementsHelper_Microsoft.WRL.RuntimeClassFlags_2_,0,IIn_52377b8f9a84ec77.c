/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$MakeAndInitialize@VLaunchSpotlightHotspotHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::CanCastTo(
        __int64 a1,
        _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v5; // rcx
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // r11
  __int64 result; // rax
  _QWORD *v11; // r8
  __int64 v12; // r10
  unsigned int v13; // r11d

  if ( InlineIsEqualGUID(a2, &GUID_85075acf_231f_40ea_9610_d26b7b58f638)
    || InlineIsEqualGUID(v2, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee)
    || InlineIsEqualGUID(v6, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c) )
  {
    *v7 = v9;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>::CanCastTo(
               v9 + 8,
               v8,
               v7);
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v8, &GUID_bddacb60_7657_47ae_8445_d23e1acf82ae) )
    {
      *v11 = v12 + 128;
      return 0LL;
    }
    return v13;
  }
  return result;
}
