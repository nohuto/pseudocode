/*
 * XREFs of ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z
 * Callers:
 *     ??$write_value@_K@output_archive@fc_tson@@AEAAX_NW4archive_marker@details@1@_K@Z
 *     ??0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ
 *     ?write_name@output_archive@fc_tson@@AEAA_N_N@Z
 *     ?write_string_bytes@output_archive@fc_tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z
 * Callees:
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z
 *     memcpy_s_1
 */

bool __fastcall fc_tson::write_buffer::push_back(void **this, const void *a2, rsize_t a3)
{
  bool result; // al

  if ( (_BYTE *)this[260] - (_BYTE *)this[259] >= a3
    || (result = fc_tson::write_buffer::reserve((fc_tson::write_buffer *)this, a3)) )
  {
    memcpy_s_1(this[259], (_BYTE *)this[260] - (_BYTE *)this[259], a2, a3);
    this[259] = (char *)this[259] + a3;
    return 1;
  }
  return result;
}
