/*
 * XREFs of ?start_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x1801800E4
 * Callers:
 *     ?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x1801800A0 (-start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z.c)
 *     ?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z @ 0x180180110 (-start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z.c)
 * Callees:
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x180180890 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 */

void __fastcall fc_tson::details::json_writer::start_node(fc_tson::details::json_writer *this)
{
  fc_tson::details::json_writer::write_name(this, 0LL);
  fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::push((__int64)this + 96);
}
