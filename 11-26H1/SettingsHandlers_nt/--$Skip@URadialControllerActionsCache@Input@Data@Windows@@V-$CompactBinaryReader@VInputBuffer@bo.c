/*
 * XREFs of ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180209D98
 * Callers:
 *     ??$DeserializeMap@UBuiltInProtocols@bond@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802068C4 (--$DeserializeMap@UBuiltInProtocols@bond@@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180209DD8 (--$Skip@URadialControllerActionsCache@Input@Data@Windows@@V-$CompactBinaryReader@VI_ea_180209DD8.c)
 * Callees:
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A380 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x180209E30 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionsCache@Input@Dat.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Skip<Windows::Data::Input::RadialControllerActionsCache,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  __int128 v6; // [rsp+38h] [rbp-20h]
  __int16 v7; // [rsp+48h] [rbp-10h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::Input::RadialControllerActionsCache>(
    a1,
    a2,
    a3,
    a4,
    a1,
    0LL);
  bond::bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)v4);
}
