/*
 * XREFs of ?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z @ 0x180180930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R_lambda_1_@?1??write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@4@0G0G@Z@QEBA@0_K@Z @ 0x18017B8E8 (--R_lambda_1_@-1--write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@4@0G0G@Z@Q.c)
 *     ?get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z @ 0x18017E2B8 (-get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z @ 0x18017FB90 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z.c)
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall fc_tson::details::json_writer::write_next_info(
        fc_tson::details::json_writer *a1,
        char *a2,
        _BYTE *a3,
        char a4,
        void *Buf2,
        unsigned __int16 a6,
        const CHAR *a7,
        unsigned __int16 a8)
{
  char v8; // r12
  char v9; // r14
  rsize_t v11; // rbx
  const char *name_suffix_helper; // rax
  void **v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  char *v15; // [rsp+40h] [rbp-C0h] BYREF
  char *v16; // [rsp+48h] [rbp-B8h] BYREF
  const CHAR *v17; // [rsp+50h] [rbp-B0h]
  char *v18; // [rsp+58h] [rbp-A8h]
  fc_tson::details::json_writer *v19; // [rsp+60h] [rbp-A0h]
  char v20[300]; // [rsp+70h] [rbp-90h] BYREF
  char v21[1024]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v22; // [rsp+5A0h] [rbp+4A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5E8h] [rbp+4E8h]

  v8 = a4 & 1;
  v9 = 0;
  v18 = a2;
  v19 = a1;
  v17 = a7;
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 == a6 && !memcmp_0(a3, Buf2, a6) )
    v9 = 1;
  v15 = v21;
  v16 = (char *)&v22;
  v14[0] = (void **)&v15;
  v14[1] = (void **)&v16;
  `fc_tson::details::json_writer::write_next_info'::`2'::_lambda_1_::operator()(v14, a3, v11);
  if ( !v9 && a6 )
  {
    if ( v11 )
      `fc_tson::details::json_writer::write_next_info'::`2'::_lambda_1_::operator()(v14, "<", 0xFFFFFFFFFFFFFFFFuLL);
    `fc_tson::details::json_writer::write_next_info'::`2'::_lambda_1_::operator()(v14, (const CHAR *)Buf2, a6);
    if ( v11 )
      `fc_tson::details::json_writer::write_next_info'::`2'::_lambda_1_::operator()(v14, ">", 0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( v8 )
    `fc_tson::details::json_writer::write_next_info'::`2'::_lambda_1_::operator()(v14, "[*]", 0xFFFFFFFFFFFFFFFFuLL);
  if ( a8 )
  {
    `fc_tson::details::json_writer::write_next_info'::`2'::_lambda_1_::operator()(v14, ": ", 0xFFFFFFFFFFFFFFFFuLL);
    `fc_tson::details::json_writer::write_next_info'::`2'::_lambda_1_::operator()(v14, v17, a8);
  }
  `fc_tson::details::json_writer::write_next_info'::`2'::_lambda_1_::operator()(v14, pszBase, 1uLL);
  if ( v15 < v21 || v15 >= v16 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12B,
      (int)"FC\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  else
  {
    v20[0] = 0;
    name_suffix_helper = fc_tson::details::json_writer::get_name_suffix_helper(
                           (fc_tson::details::json_writer *)v21,
                           (char (*)[300])v20,
                           v18,
                           "_t",
                           3uLL);
    return fc_tson::details::json_writer::save_value(v19, name_suffix_helper, 0, v21);
  }
}
