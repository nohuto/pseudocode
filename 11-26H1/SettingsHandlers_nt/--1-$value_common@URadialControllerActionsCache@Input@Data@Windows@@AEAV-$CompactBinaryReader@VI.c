/*
 * XREFs of ??1?$value_common@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18021077C
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UappConfigurations_type@var@Schema@RadialControllerSettingsCache@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UappConfigurations_type@var@Schema@RadialControllerSettingsCache@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@4@@1@@Z @ 0x180207B4C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@UappConfigurations_type@var@Schema@Rad.c)
 *     ??1?$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18021074C (--1-$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuf.c)
 * Callees:
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180209DD8 (--$Skip@URadialControllerActionsCache@Input@Data@Windows@@V-$CompactBinaryReader@VI_ea_180209DD8.c)
 */

void __fastcall bond::value_common<Windows::Data::Input::RadialControllerActionsCache,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<Windows::Data::Input::RadialControllerActionsCache,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  if ( *(_BYTE *)(a1 + 8) )
    bond::Skip<Windows::Data::Input::RadialControllerActionsCache,bond::CompactBinaryReader<bond::InputBuffer>>(
      *(_QWORD *)a1,
      a2,
      a3,
      a4);
}
