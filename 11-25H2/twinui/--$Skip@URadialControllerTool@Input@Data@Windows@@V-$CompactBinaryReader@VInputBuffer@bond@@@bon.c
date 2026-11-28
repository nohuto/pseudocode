/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023C6D0
 * Callers:
 *     ??1?$value_common@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023FD34 (--1-$value_common@URadialControllerTool@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuff.c)
 * Callees:
 *     ?SkipStructV2@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18023CAAC (-SkipStructV2@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023FA30 (--1-$bonded@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV-$Compac.c)
 *     ?SkipStructV1@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1802433E4 (-SkipStructV1@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *a1)
{
  __int64 result; // rax
  bond::InputBuffer *v2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+28h] [rbp-30h]
  __int128 v4; // [rsp+38h] [rbp-20h]
  __int16 v5; // [rsp+48h] [rbp-10h]

  try
  {
    v2 = a1;
    v3 = 0LL;
    v4 = 0LL;
    v5 = 0;
    if ( *((_WORD *)a1 + 16) == 2 )
      bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV2(a1);
    else
      bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV1(a1);
    result = bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>(&v2);
  }
  catch ( ... )
  {
  }
  return result;
}
