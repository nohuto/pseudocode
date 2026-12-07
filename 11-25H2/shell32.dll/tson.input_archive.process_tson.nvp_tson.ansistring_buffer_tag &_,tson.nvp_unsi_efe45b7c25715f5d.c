/*
 * XREFs of ??$process@V?$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V?$nvp@AEAG@2@V12@V?$nvp@AEAI@2@V?$nvp@AEAUstring_buffer_tag@tson@@@2@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@0@Z
 * Callers:
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 * Callees:
 *     ??$?RAEAG@input_archive@tson@@QEAAAEAV01@AEAG@Z
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 *     ??$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_buffer_tag@1@@Z
 *     ??$read_string_buffer@Ustring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_buffer_tag@1@@Z
 */

char __fastcall tson::input_archive::process<tson::nvp<tson::ansistring_buffer_tag &>,tson::nvp<unsigned short &>,tson::nvp<tson::ansistring_buffer_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_buffer_tag &>,tson::nvp<tson::ansistring_buffer_tag &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7)
{
  char v7; // r10
  char v11; // dl
  __int64 v12; // rax
  unsigned __int8 v13; // dl
  __int64 v14; // rax
  unsigned __int8 v15; // dl
  __int64 v16; // rax
  unsigned __int8 v17; // dl

  v7 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v7;
  tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, a2, *(_QWORD *)(a2 + 16));
  v11 = *(_BYTE *)(a3 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a3;
  *((_BYTE *)this + 24) = v11;
  tson::input_archive::operator()<unsigned short &>((fc_tson::read_buffer **)this, *(_WORD **)(a3 + 16));
  v12 = *a4;
  *((_BYTE *)this + 24) = *((_BYTE *)a4 + 8);
  *((_QWORD *)this + 2) = v12;
  tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, v13, a4[2]);
  tson::input_archive::process<tson::nvp<unsigned int &>>((__int64)this, a5);
  v14 = *a6;
  *((_BYTE *)this + 24) = *((_BYTE *)a6 + 8);
  *((_QWORD *)this + 2) = v14;
  tson::input_archive::read_string_buffer<tson::string_buffer_tag>(this, v15, a6[2]);
  v16 = *a7;
  *((_BYTE *)this + 24) = *((_BYTE *)a7 + 8);
  *((_QWORD *)this + 2) = v16;
  return tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, v17, a7[2]);
}
