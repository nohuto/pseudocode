/*
 * XREFs of ??R_lambda_1_@?1??write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@4@0G0G@Z@QEBA@0_K@Z @ 0x18017B8E8
 * Callers:
 *     ?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z @ 0x180180930 (-write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z.c)
 * Callees:
 *     memcpy_s_1 @ 0x180180EA4 (memcpy_s_1.c)
 */

void **__fastcall `fc_tson::details::json_writer::write_next_info'::`2'::_lambda_1_::operator()(
        void ***a1,
        const CHAR *a2,
        rsize_t a3)
{
  const CHAR *v5; // r8
  unsigned __int64 v6; // r9
  void *v7; // rcx
  rsize_t v8; // r10
  void **result; // rax

  v5 = pszBase;
  v6 = (unsigned __int64)*a1[1];
  v7 = **a1;
  v8 = (v6 - (_QWORD)v7) & -(__int64)((unsigned __int64)v7 < v6);
  if ( a2 )
    v5 = a2;
  if ( a3 == -1LL )
  {
    do
      ++a3;
    while ( v5[a3] );
  }
  if ( a3 < v8 )
    memcpy_s_1(v7, v8, v5, a3);
  result = *a1;
  **a1 = (char *)**a1 + a3;
  return result;
}
