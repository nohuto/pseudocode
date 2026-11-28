/*
 * XREFs of ??$BindImpl@V?$basic_string_view@DU?$char_traits@D@std@@@std@@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@$$QEA_K$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@33@Z @ 0x1802FB078
 * Callers:
 *     ??$BindImpl@AEBKAEB_JHJV?$basic_string_view@DU?$char_traits@D@std@@@std@@V12@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBKAEB_J$$QEAH$$QEAJ$$QEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@4$$QEA_K3AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@66@Z @ 0x1802FACC0 (--$BindImpl@AEBKAEB_JHJV-$basic_string_view@DU-$char_traits@D@std@@@std@@V12@_KJAEBV-$basic_stri.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800599F0 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005ACCC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52AC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string_view,unsigned __int64,long,std::string const &,std::string const &,std::string const &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  Microsoft::Diagnostics::SqliteStatement::BindCol((__int64)this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  std::string::operator std::string_view(a6, v10);
  Microsoft::Diagnostics::SqliteStatement::BindCol((__int64)this);
  std::string::operator std::string_view(a7, v10);
  Microsoft::Diagnostics::SqliteStatement::BindCol((__int64)this);
  return Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,>((__int64)this, 14LL, a8);
}
