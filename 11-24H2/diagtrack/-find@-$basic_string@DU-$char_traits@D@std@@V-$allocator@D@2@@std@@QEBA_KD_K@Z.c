/*
 * XREFs of ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x180113B14
 * Callers:
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180140BD8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x180308910 (-ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     memchr_0 @ 0x1801C5EF1 (memchr_0.c)
 */

__int64 __fastcall std::string::find(_QWORD *a1, char a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  int v5; // ebp
  _QWORD *v6; // rbx
  _BYTE *v7; // rax

  v3 = a1[2];
  v5 = a2;
  v6 = a1;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(a1) )
    v6 = (_QWORD *)*v6;
  if ( a3 < v3 && (v7 = memchr_0((char *)v6 + a3, v5, v3 - a3)) != 0LL )
    return v7 - (_BYTE *)v6;
  else
    return -1LL;
}
