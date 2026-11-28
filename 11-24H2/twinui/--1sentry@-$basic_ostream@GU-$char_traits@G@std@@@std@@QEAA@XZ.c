/*
 * XREFs of ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18010E4AC
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z @ 0x18031D9F8 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@AEBU-$_.c)
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::dtor$0 @ 0x1803B92E0 (_std--operator___unsigned_short_std--char_traits_unsigned_short____--_1_--dtor$0.c)
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::dtor$0_0 @ 0x1803C06C0 (_std--operator___unsigned_short_std--char_traits_unsigned_short____--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_ostream<unsigned short>::sentry::~sentry(_QWORD *a1)
{
  if ( !std::uncaught_exception() )
    std::basic_ostream<unsigned short>::_Osfx(*a1);
  return std::basic_ostream<unsigned short>::_Sentry_base::~_Sentry_base((__int64)a1);
}
