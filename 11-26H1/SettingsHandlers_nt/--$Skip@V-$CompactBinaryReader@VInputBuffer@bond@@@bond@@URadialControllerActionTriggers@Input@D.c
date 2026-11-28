/*
 * XREFs of ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x180054B2C
 * Callers:
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A380 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ??$SkipType@$09@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x180054F4C (--$SkipType@$09@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 */

__int64 bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::Input::RadialControllerActionTriggers>()
{
  __int64 result; // rax

  try
  {
    result = bond::CompactBinaryReader<bond::InputBuffer>::SkipType<10>();
  }
  catch ( ... )
  {
  }
  return result;
}
