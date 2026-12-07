/*
 * XREFs of ??0runtime_error@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 * Callers:
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 */

std::exception *__fastcall std::runtime_error::runtime_error(std::exception *a1, const char *a2)
{
  if ( *((_QWORD *)a2 + 3) > 0xFuLL )
  {
    a2 = *(const char **)a2;
  }
  std::exception::exception(a1, a2);
  *(_QWORD *)a1 = &std::logic_error::`vftable';
  return a1;
}
