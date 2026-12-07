/*
 * XREFs of ??0length_error@std@@QEAA@PEBD@Z
 * Callers:
 *     ?_Xinvalid_argument@std@@YAXPEBD@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 *     ?_Xout_of_range@std@@YAXPEBD@Z
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0
 */

std::length_error *__fastcall std::length_error::length_error(std::length_error *this, char *a2)
{
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  exception::exception(this, (const char *const *)&v4);
  *(_QWORD *)this = &std::length_error::`vftable';
  return this;
}
