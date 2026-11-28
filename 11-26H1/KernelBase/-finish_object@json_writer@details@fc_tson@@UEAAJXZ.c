/*
 * XREFs of ?finish_object@json_writer@details@fc_tson@@UEAAJXZ @ 0x18017DF60
 * Callers:
 *     <none>
 * Callees:
 *     ?finish_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x18017DF78 (-finish_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 */

__int64 __fastcall fc_tson::details::json_writer::finish_object(fc_tson::details::json_writer *this)
{
  fc_tson::details::json_writer::finish_node(this);
  return 0LL;
}
