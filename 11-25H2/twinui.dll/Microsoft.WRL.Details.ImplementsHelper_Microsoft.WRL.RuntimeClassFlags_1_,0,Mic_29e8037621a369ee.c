/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>,IWeakReferenceSource>::CanCastTo(
        __int64 a1,
        _DWORD *a2)
{
  BOOL IsEqualGUID; // eax
  struct _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r9d
  __int64 v7; // rbx
  const struct _GUID *v8; // rcx
  _QWORD *v9; // r8
  unsigned int v10; // r9d
  struct _GUID *v11; // r10
  unsigned int CanCastTo; // eax
  _QWORD *v13; // r8
  struct _GUID *v14; // r10
  __int64 v15; // r11

  IsEqualGUID = InlineIsEqualGUID((struct _GUID *)a2, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd);
  v6 = 0;
  if ( !IsEqualGUID )
  {
    v7 = v5 + 8;
    if ( InlineIsEqualGUID(v3, &GUID_00000114_0000_0000_c000_000000000046)
      || (v7 += 8LL, InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352)) )
    {
      *v9 = v7;
      CanCastTo = v10;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
                    v7 + 40,
                    v11,
                    v9);
    }
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(v11, &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a) )
      {
        *v13 = v15 + 104;
        return v6;
      }
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::CanCastTo(
                             v15 + 144,
                             v14,
                             v13);
    }
    return CanCastTo;
  }
  *v4 = v5;
  return v6;
}
