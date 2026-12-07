/*
 * XREFs of ?set_position@write_buffer@fc_tson@@QEAAX_K@Z
 * Callers:
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 */

void __fastcall fc_tson::write_buffer::set_position(fc_tson::write_buffer *this, unsigned __int64 a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)this + 258);
  if ( a2 >= *((_QWORD *)this + 260) - v2 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(this);
  }
  *((_QWORD *)this + 259) = v2 + a2;
}
