/*
 * XREFs of ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x180130338
 * Callers:
 *     _std::operator___std::char_traits_char____::_1_::dtor$0 @ 0x180356A56 (_std--operator___std--char_traits_char____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::ostream::sentry::~sentry(_QWORD *a1)
{
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(*a1);
  return std::ostream::_Sentry_base::~_Sentry_base(a1);
}
