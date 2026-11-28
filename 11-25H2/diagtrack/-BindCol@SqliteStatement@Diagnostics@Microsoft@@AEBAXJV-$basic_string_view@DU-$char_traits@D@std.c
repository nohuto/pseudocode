/*
 * XREFs of ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800599F0
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180018FEC (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ??$BindImpl@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAV12@AEBKAEB_JHJV12@V12@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@0AEBKAEB_J$$QEAH$$QEAJ$$QEAV34@5$$QEA_K4AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@77@Z @ 0x1802FABD4 (--$BindImpl@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@AEAV12@AEBKAEB_JHJV12@V12@_KJAE.c)
 *     ??$BindImpl@AEBKAEB_JHJV?$basic_string_view@DU?$char_traits@D@std@@@std@@V12@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBKAEB_J$$QEAH$$QEAJ$$QEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@4$$QEA_K3AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@66@Z @ 0x1802FACC0 (--$BindImpl@AEBKAEB_JHJV-$basic_string_view@DU-$char_traits@D@std@@@std@@V12@_KJAEBV-$basic_stri.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802FADA8 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@SqliteStatement.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@4@2AEBK1$$QEAH$$QEAJ$$QEAV54@6$$QEA_K5000@Z @ 0x1802FADF0 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEB_JAEAV-$basic_st.c)
 *     ??$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z @ 0x1802FAFA4 (--$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z.c)
 *     ??$BindImpl@V?$basic_string_view@DU?$char_traits@D@std@@@std@@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@$$QEA_K$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@33@Z @ 0x1802FB078 (--$BindImpl@V-$basic_string_view@DU-$char_traits@D@std@@@std@@_KJAEBV-$basic_string@DU-$char_tra.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCCA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindCol(__int64 a1)
{
  __int64 v1; // rax
  __int64 *v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 *v5; // r10
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-28h]
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 8);
  v3 = *((unsigned int *)v2 + 2);
  v4 = *v2;
  v6 = *v5;
  v11[0] = v1;
  v11[1] = v5[3];
  v8 = sqlite3_bind_text(v6, v7, v4, v3, -1LL);
  result = Microsoft::Diagnostics::VerifySqlCall(v8, v11);
  if ( (int)result < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      v10);
  return result;
}
