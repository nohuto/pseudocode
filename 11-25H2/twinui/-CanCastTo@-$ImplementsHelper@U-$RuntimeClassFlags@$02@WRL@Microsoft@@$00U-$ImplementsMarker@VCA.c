/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCActivatedEventArgsWithViewIdBase@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180128A58
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@UIWeakReferenceSource@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@567@U?$CloakedIid@UIServiceProvider@@@23@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180128B54 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIProtocolActivatedEve.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18034F510 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivated.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180043658 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@V-$.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsWithViewIdBase>>::CanCastTo(
        __int64 a1,
        const struct _GUID *a2)
{
  BOOL IsEqualGUID; // eax
  const struct _GUID *v4; // rcx
  _QWORD *v5; // r8
  unsigned int v6; // r9d
  const struct _GUID *v7; // rcx
  _QWORD *v8; // r8
  int v9; // r9d
  struct _GUID *v10; // r10
  __int64 v11; // r11
  int CanCastTo; // eax
  const struct _GUID *v13; // rcx
  const struct _GUID *v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // r11
  const struct _GUID *v17; // rcx
  _QWORD *v18; // r8
  int v19; // r9d
  __int64 v20; // r11
  _QWORD *v21; // r8
  __int64 v22; // r11

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e);
  v6 = 0;
  if ( IsEqualGUID )
  {
    *v5 = a1;
    return v6;
  }
  if ( InlineIsEqualGUID(v4, &GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c)
    || InlineIsEqualGUID(v7, &GUID_99fc44e3_ce9a_4284_bf04_76331d1b1788)
    || InlineIsEqualGUID(v13, &GUID_eb97821f_f2b3_4129_a736_1cbadda865e8) )
  {
    *v8 = v11;
    CanCastTo = v9;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
                  v11 + 8,
                  v10,
                  v8);
  }
  if ( CanCastTo == -2147467262 )
  {
    if ( InlineIsEqualGUID(v10, &GUID_930cef4b_b829_40fc_88f4_8513e8a64738) )
    {
      *v15 = v16;
      return v6;
    }
    if ( InlineIsEqualGUID(v14, &GUID_33f288a6_5c2c_4d27_bac7_7536088f1219) )
    {
      *v18 = v20;
LABEL_13:
      CanCastTo = v19;
      goto LABEL_17;
    }
    if ( InlineIsEqualGUID(v17, &GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51) )
    {
      *v21 = v22 + 8;
      goto LABEL_13;
    }
    CanCastTo = -2147467262;
  }
LABEL_17:
  v6 = CanCastTo;
  if ( CanCastTo == -2147467262 )
    return (unsigned int)-2147467262;
  return v6;
}
