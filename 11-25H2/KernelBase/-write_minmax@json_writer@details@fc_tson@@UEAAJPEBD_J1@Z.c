/*
 * XREFs of ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z @ 0x1801807C0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z @ 0x18017D61C (-get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z @ 0x18017FAB0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x18017FB10 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall fc_tson::details::json_writer::write_minmax(
        fc_tson::details::json_writer *this,
        const char *a2,
        __int64 a3,
        signed __int64 a4)
{
  const char *name_suffix_helper; // rax
  __int64 result; // rax
  fc_tson::details::json_writer *v10; // rcx
  const char *v11; // rax
  char v12[300]; // [rsp+30h] [rbp-168h] BYREF

  v12[0] = 0;
  name_suffix_helper = fc_tson::details::json_writer::get_name_suffix_helper(this, (char (*)[300])v12, a2, "_min", 5uLL);
  result = fc_tson::details::json_writer::save_value((fc_tson::write_buffer **)this, name_suffix_helper, 0, a3);
  if ( (int)result >= 0 )
  {
    v11 = fc_tson::details::json_writer::get_name_suffix_helper(v10, (char (*)[300])v12, a2, "_max", 5uLL);
    if ( a4 >= a3 )
      return fc_tson::details::json_writer::save_value((fc_tson::write_buffer **)this, v11, 0, a4);
    else
      return fc_tson::details::json_writer::save_value((fc_tson::write_buffer **)this, v11, 0, a4);
  }
  return result;
}
