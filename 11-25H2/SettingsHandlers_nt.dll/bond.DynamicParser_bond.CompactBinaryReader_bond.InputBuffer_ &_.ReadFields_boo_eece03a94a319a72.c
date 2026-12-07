/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UlanguageType_type@var@Schema@LunarCalendar@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UlanguageType_type@var@Schema@LunarCalendar@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@4@@1@@Z
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UlanguageType_type@var@Schema@LunarCalendar@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UlanguageType_type@var@Schema@LunarCalendar@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@4@@1@@Z
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??$UnknownFieldOrTypeMismatch@$00V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NGAEBUMetadata@1@GW4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@4@@1@@Z
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::LunarCalendar::Schema::var::languageType_type,boost::mpl::l_end>>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
        bond::InputBuffer **a1,
        __int64 a2,
        __int16 *a3,
        int *a4,
        __int64 a5)
{
  __int64 v8; // rdx
  bool v9; // cf
  _DWORD *v10; // rbx
  __int64 result; // rax
  bond::InputBuffer *v12; // [rsp+20h] [rbp-38h]
  bond::InputBuffer *v13; // [rsp+30h] [rbp-28h] BYREF
  char v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = a2;
  v8 = (unsigned int)*a4;
  v9 = *a3 != 0;
  if ( !*a3 )
  {
    if ( (_DWORD)v8 == 16 )
    {
      v13 = *a1;
      v10 = *(_DWORD **)(a5 + 8);
      v14 = 0;
      LODWORD(v15) = 0;
      bond::CompactBinaryReader<bond::InputBuffer>::Read<int>((unsigned int *)v13, &v15);
      *v10 = v15;
      bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v13);
      goto LABEL_9;
    }
    v9 = 0;
  }
  if ( v9 || (unsigned int)v8 <= 1 )
  {
    goto LABEL_10;
  }
  LODWORD(v12) = *a4;
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<1,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
    a1,
    v8,
    (__int64)a3,
    *a3,
    v12,
    a5);
LABEL_9:
  while ( 1 )
  {
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1, a4, a3);
LABEL_10:
    result = (unsigned int)*a4;
    if ( (unsigned int)result <= 1 )
    {
      break;
    }
    bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>(*a1, result);
  }
  return result;
}
