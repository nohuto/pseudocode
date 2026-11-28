/*
 * XREFs of ?write_string_bytes@output_archive@fc_tson@@AEAAX_KPEAX0@Z @ 0x1802FD720
 * Callers:
 *     ??$?RAEAUstring_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x1802D6F5C (--$-RAEAUstring_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUstring_tag@1@@Z.c)
 * Callees:
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x180265AF8 (--$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z.c)
 */

void __fastcall fc_tson::output_archive::write_string_bytes(
        fc_tson::output_archive *this,
        __int64 a2,
        void *a3,
        rsize_t a4)
{
  unsigned __int64 v6; // rcx
  char *v8; // rdx
  char v9; // ah
  fc_tson::write_buffer *v10; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF
  char v12; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2 + 1;
  if ( (unsigned __int64)(a2 + 1) > 0x7F )
  {
    if ( v6 > 0x7FFF && *((int *)this + 46) >= 0 )
      *((_DWORD *)this + 46) = -2147483637;
    v9 = BYTE1(v6) | 0x80;
    v12 = a2 + 1;
    v10 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    v11 = v9;
    fc_tson::write_buffer::push_back<unsigned char>(v10, &v11);
    v8 = &v12;
  }
  else
  {
    v11 = a3 != 0LL ? v6 : 0;
    v8 = &v11;
  }
  fc_tson::write_buffer::push_back<unsigned char>(*((fc_tson::write_buffer **)this + 24), v8);
  fc_tson::write_buffer::push_back(*((void ***)this + 24), a3, a4);
}
