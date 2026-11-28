/*
 * XREFs of ?finishNode@output_archive@fc_tson@@QEAAXXZ @ 0x180272BF0
 * Callers:
 *     ??$?RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_config_proxy@details@fc@@@Z @ 0x180267358 (--$-RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_co.c)
 *     ??$?RAEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAV01@@Z@@Z @ 0x1802D54D8 (--$-RAEAUserialize_proxy@-4--serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScri.c)
 *     ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z @ 0x1802F527C (-serialize_config@-$serialize_config_helper@V-$key_value@PEBG_KU__semanticScriptToMinLength_type.c)
 * Callees:
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x180088DA4 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 *     ?set_position@write_buffer@fc_tson@@QEAAX_K@Z @ 0x180088E94 (-set_position@write_buffer@fc_tson@@QEAAX_K@Z.c)
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x1802691D8 (--$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x180273AC0 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall fc_tson::output_archive::finishNode(fc_tson::output_archive *this)
{
  char *v1; // rdi
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  unsigned __int64 v6; // rdx
  _BYTE *v7; // rsi
  fc_tson::write_buffer *v8; // rcx
  fc_tson::write_buffer *v9; // rcx
  unsigned __int64 v10; // rdx
  fc_tson::write_buffer *v11; // rcx
  __int64 v12; // rax
  char v13; // [rsp+40h] [rbp+20h] BYREF

  v1 = (char *)this + 72;
  v3 = *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)this + 72);
  if ( !v3 )
  {
    v10 = *((_QWORD *)this + 8);
    v11 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    if ( v10 )
    {
      fc_tson::write_buffer::set_position(v11, v10);
      *((_QWORD *)this + 8) = 0LL;
      v13 = 8;
      goto LABEL_17;
    }
    v13 = 1;
    fc_tson::write_buffer::push_back<unsigned char>(v11, &v13);
    if ( (*((_BYTE *)this + 200) & 8) != 0 )
      fc_tson::write_buffer::push_back(*((fc_tson::write_buffer **)this + 24), (char *)this + 204, 4uLL);
LABEL_16:
    v13 = 2;
    goto LABEL_17;
  }
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_16;
  v5 = v4 - 1;
  if ( !v5 )
  {
    v6 = *((_QWORD *)this + 8);
    v7 = (char *)this + 200;
    if ( v6 && (*v7 & 1) == 0 )
    {
      fc_tson::write_buffer::set_position(*((fc_tson::write_buffer **)this + 24), v6);
      *((_QWORD *)this + 8) = 0LL;
      v13 = 7;
LABEL_17:
      fc_tson::write_buffer::push_back<unsigned char>(*((fc_tson::write_buffer **)this + 24), &v13);
      goto LABEL_18;
    }
    v8 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    v13 = 3;
    fc_tson::write_buffer::push_back<unsigned char>(v8, &v13);
    v9 = (fc_tson::write_buffer *)*((_QWORD *)this + 24);
    *((_WORD *)this + 13) = 0;
    fc_tson::write_buffer::push_back(v9, (char *)this + 26, 2uLL);
    if ( (*v7 & 8) != 0 )
    {
      fc_tson::write_buffer::push_back(*((fc_tson::write_buffer **)this + 24), (char *)this + 204, 4uLL);
      v1 = (char *)this + 72;
    }
LABEL_11:
    v13 = 4;
    goto LABEL_17;
  }
  if ( v5 == 1 )
    goto LABEL_11;
LABEL_18:
  v12 = *((_QWORD *)v1 + 13);
  if ( v12 )
    *((_QWORD *)v1 + 13) = v12 - 1;
  else
    *v1 = 1;
}
