/*
 * XREFs of ??$?RV?$nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@$$QEAV?$nvpd@Userialize_config_proxy@details@fc@@@1@@Z @ 0x180263CBC
 * Callers:
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x1802FC748 (-serialize@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_ts.c)
 * Callees:
 *     ??$?RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_config_proxy@details@fc@@@Z @ 0x180263C78 (--$-RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_co.c)
 */

fc_tson::output_archive *__fastcall fc_tson::output_archive::operator()<fc_tson::nvpd<fc::details::serialize_config_proxy>>(
        fc_tson::output_archive *this,
        __int64 a2)
{
  char v3; // r8
  char v4; // r11
  char v5; // r10
  __int64 v6; // r9
  __int16 v7; // r8
  __int64 v8; // rcx

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v3;
  *((_DWORD *)this + 51) = *(_DWORD *)(a2 + 24);
  v4 = *(_BYTE *)(a2 + 57);
  v5 = *(_BYTE *)(a2 + 56);
  v6 = *(_QWORD *)(a2 + 48);
  v7 = *(_WORD *)(a2 + 40);
  *((_QWORD *)this + 2) = *(_QWORD *)(a2 + 32);
  *((_WORD *)this + 12) = v7;
  *((_QWORD *)this + 4) = v6;
  *((_BYTE *)this + 28) = v5;
  *((_BYTE *)this + 40) = v4;
  if ( (*(_BYTE *)(a2 + 57) & 2) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 72);
    if ( (*((_BYTE *)this + 200) & 2) != 0 )
    {
      *((_QWORD *)this + 6) = *(_QWORD *)(a2 + 64);
      *((_QWORD *)this + 7) = v8;
    }
  }
  fc_tson::output_archive::operator()<fc::details::serialize_config_proxy &>(this, (_QWORD *)(a2 + 16));
  return this;
}
