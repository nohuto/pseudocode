/*
 * XREFs of ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18010B464
 * Callers:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180013EF4 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x1801E8070 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x18010B5A4 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1801C43D0 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD268 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801E52A4 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??$?4U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801E8308 (--$-4U-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqlConnect.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??R?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1802B7750 (--R-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnosti.c)
 *     ??R?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x18032CDE8 (--R-$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@M.c)
 *     ?SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18032D6AC (-SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::Initialize(
        Microsoft::Diagnostics::SqliteEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::SqlConnection *v3; // r9
  Microsoft::Diagnostics::SqlConnection **v4; // r14
  __int64 v5; // rax
  __int64 v6; // rdx
  __int128 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::Diagnostics::SqliteTable *v9; // [rsp+80h] [rbp+20h] BYREF
  char v10; // [rsp+88h] [rbp+28h]
  __int16 v11; // [rsp+89h] [rbp+29h]
  char v12; // [rsp+8Bh] [rbp+2Bh]

  v11 = 0;
  v12 = 0;
  v10 = a2;
  v9 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x48uLL);
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 14, &v8);
  v9 = (Microsoft::Diagnostics::SqliteTable *)Microsoft::Diagnostics::SqlConnection::SqlConnection(v3);
  v4 = (Microsoft::Diagnostics::SqlConnection **)((char *)this + 96);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=<std::default_delete<Microsoft::Diagnostics::SqlConnection>,0>(
    (char *)this + 96,
    &v9);
  if ( v9 )
    std::default_delete<Microsoft::Diagnostics::SqlConnection>::operator()();
  v9 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x88uLL);
  v5 = Microsoft::Diagnostics::SqliteTable::SqliteTable(
         v9,
         *((_DWORD *)this + 37),
         *((_DWORD *)this + 38),
         *((_DWORD *)this + 39),
         (__int64)this + 160);
  v6 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v5;
  if ( v6 )
    std::default_delete<Microsoft::Diagnostics::SqliteTable>::operator()();
  v7 = *(_OWORD *)&off_180393A38;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v7) )
    Microsoft::Diagnostics::SqlConnection::SetLockingModeExclusive(*v4);
  Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema(this);
  Microsoft::Diagnostics::SqlConnection::SetWalMode(*v4, 0x100000u, 0x100u);
  Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize(this);
}
