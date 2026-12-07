/*
 * XREFs of ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@0@Z
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 * Callees:
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

tson::output_archive *__fastcall tson::output_archive::process<tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_tag &>,tson::nvp<tson::ansistring_tag &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  char v5; // r10
  __int64 v9; // rax
  int *v10; // rax
  char v11; // zf
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  int v16; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v5;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, *(__m128i **)(a2 + 16));
  v9 = *a3;
  *((_BYTE *)this + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)this = v9;
  v10 = (int *)a3[2];
  v11 = *v10 == 0;
  v16 = *v10;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v11, 16) )
  {
    tson::write_buffer::push_back(*((void ***)this + 18), &v16, 4uLL);
  }
  v12 = *a4;
  *((_BYTE *)this + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)this = v12;
  tson::output_archive::operator()<tson::string_tag &>(this, (__m128i *)a4[2]);
  v13 = (__int64)a5;
  v14 = *a5;
  *((_BYTE *)this + 8) = *((_BYTE *)a5 + 8);
  *(_QWORD *)this = v14;
  return tson::output_archive::operator()<tson::ansistring_tag &>(this, *(__m128i **)(v13 + 16));
}
