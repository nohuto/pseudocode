/*
 * XREFs of ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1801974BC
 * Callers:
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180140BD8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ??$replace_substring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@1@Z @ 0x180205798 (--$replace_substring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@json_.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x180143F50 (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 */

__int64 __fastcall std::string::find(__int64 a1, __int64 a2, size_t a3)
{
  char *v6; // rbx
  __int64 v7; // rax

  v6 = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
  v7 = std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
  return std::_Traits_find<std::char_traits<char>>(v7, *(_QWORD *)(a1 + 16), a3, v6, *(_QWORD *)(a2 + 16));
}
