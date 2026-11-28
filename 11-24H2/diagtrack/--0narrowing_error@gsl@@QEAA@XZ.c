/*
 * XREFs of ??0narrowing_error@gsl@@QEAA@XZ @ 0x180199CF0
 * Callers:
 *     ??$narrow@K_K$0A@@gsl@@YAK_K@Z @ 0x1801E7384 (--$narrow@K_K$0A@@gsl@@YAK_K@Z.c)
 * Callees:
 *     <none>
 */

gsl::narrowing_error *__fastcall gsl::narrowing_error::narrowing_error(gsl::narrowing_error *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &gsl::narrowing_error::`vftable';
  return this;
}
