/*
 * XREFs of ??$AssignToField@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UaeroSnapEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@AEBA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UaeroSnapEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@GAEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x1801DC2F0
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1801DC5EC (--$BasicTypeField@V-$To@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wi.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005CAD0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ??$AssignToField@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UaeroSnapEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@AEBA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UaeroSnapEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@GAEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x1801DC260 (--$AssignToField@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@UsnapAssistEnabled_type@var@Schema@.c)
 */

char __fastcall bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::AssignToField<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::showSnapGroupsInSwitchers_type,boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::snapAssistFlyoutEnabled_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::snapAssistEnabled_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::aeroSnapEnabled_type,boost::mpl::l_end>>>>>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4)
{
  bond::InputBuffer *v4; // r8
  _BYTE *v5; // r10
  bond::InputBuffer *v7; // r8
  char v8; // dl
  _BYTE *v9; // r10

  if ( a3 == 3 )
  {
    v4 = *(bond::InputBuffer **)a4;
    v5 = (_BYTE *)(*(_QWORD *)(a1 + 8) + 3LL);
    *(_BYTE *)(a4 + 8) = 0;
    if ( *((_DWORD *)v4 + 4) == *((_DWORD *)v4 + 6) )
      bond::InputBuffer::EofException(v4, 1u);
    *v5 = *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 6))++ + *(_QWORD *)v4);
    return 0;
  }
  else
  {
    if ( a3 != 2 )
      return bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::AssignToField<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::snapAssistEnabled_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::aeroSnapEnabled_type,boost::mpl::l_end>>>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
               a1,
               a2,
               a3,
               a4);
    v7 = *(bond::InputBuffer **)a4;
    v8 = 0;
    v9 = (_BYTE *)(*(_QWORD *)(a1 + 8) + 2LL);
    *(_BYTE *)(a4 + 8) = 0;
    if ( *((_DWORD *)v7 + 4) == *((_DWORD *)v7 + 6) )
      bond::InputBuffer::EofException(v7, 1u);
    *v9 = *(_BYTE *)((unsigned int)(*((_DWORD *)v7 + 6))++ + *(_QWORD *)v7);
    return v8;
  }
}
