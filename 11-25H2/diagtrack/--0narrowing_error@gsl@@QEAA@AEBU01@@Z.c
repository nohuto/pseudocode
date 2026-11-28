/*
 * XREFs of ??0narrowing_error@gsl@@QEAA@AEBU01@@Z @ 0x1801E6954
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180135814 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

gsl::narrowing_error *__fastcall gsl::narrowing_error::narrowing_error(
        gsl::narrowing_error *this,
        const struct gsl::narrowing_error *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &gsl::narrowing_error::`vftable';
  return this;
}
