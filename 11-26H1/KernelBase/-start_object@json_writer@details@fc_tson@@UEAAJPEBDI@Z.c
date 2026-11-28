/*
 * XREFs of ?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z @ 0x180180110
 * Callers:
 *     <none>
 * Callees:
 *     ?start_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x1801800E4 (-start_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 */

__int64 __fastcall fc_tson::details::json_writer::start_object(fc_tson::details::json_writer *this, const char *a2)
{
  *((_QWORD *)this + 11) = a2;
  fc_tson::details::json_writer::start_node(this);
  return 0LL;
}
