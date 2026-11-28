/*
 * XREFs of ??$NonBasicTypeField@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@9@@detail@bond@@YA_NAEBUtriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023C364
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@@Z @ 0x18023C864 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialContro.c)
 * Callees:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@Uleft_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@Uright_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uclick_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@Uleft_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@Uright_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uclick_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@6@@1@@Z @ 0x18023D00C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@Uleft_type@var@Schema@Rad_ea_18023D00C.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x180240434 (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180240930 (--1-$bonded@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV-$Compac.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x180242F68 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::NonBasicTypeField<Windows::Data::Input::RadialControllerActions::Schema::var::triggers_type,bond::To<Windows::Data::Input::RadialControllerActions,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int16 v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h]
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  char v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  __int128 v12; // [rsp+50h] [rbp-30h]
  __int128 v13; // [rsp+60h] [rbp-20h]
  __int16 v14; // [rsp+70h] [rbp-10h]
  char v15; // [rsp+98h] [rbp+18h] BYREF

  v11 = a3;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v8 = *(_QWORD *)(a2 + 8) + 32LL;
  v9 = a3;
  v10 = 0;
  bond::detail::RecursionGuard::RecursionGuard((bond::detail::RecursionGuard *)&v15);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(a3, 0LL);
  v7 = -1;
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Input::RadialControllerActionTriggers::Schema::var::left_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerActionTriggers::Schema::var::right_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerActionTriggers::Schema::var::click_type,boost::mpl::l_end>>>>,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
    &v9,
    v4,
    &v7);
  v5 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  --*(_DWORD *)(v5 + 12);
  bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>(&v11);
  return 0;
}
