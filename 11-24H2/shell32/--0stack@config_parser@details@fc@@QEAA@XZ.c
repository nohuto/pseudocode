/*
 * XREFs of ??0stack@config_parser@details@fc@@QEAA@XZ @ 0x180269850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

fc::details::config_parser::stack *__fastcall fc::details::config_parser::stack::stack(
        fc::details::config_parser::stack *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  return this;
}
