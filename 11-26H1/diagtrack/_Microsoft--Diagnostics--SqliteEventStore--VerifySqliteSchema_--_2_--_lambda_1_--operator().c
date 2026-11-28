/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_2_::_lambda_1_::operator() @ 0x18032CC48
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD268 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180131520 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 */

char __fastcall Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  char v4; // bl
  const char *v6; // [rsp+28h] [rbp-29h] BYREF
  __int64 v7; // [rsp+30h] [rbp-21h]
  __int128 v8; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9; // [rsp+48h] [rbp-9h] BYREF
  __int64 v10; // [rsp+58h] [rbp+7h] BYREF
  __int64 v11; // [rsp+68h] [rbp+17h] BYREF
  __int64 v12; // [rsp+78h] [rbp+27h] BYREF
  __int64 v13; // [rsp+88h] [rbp+37h] BYREF
  __int64 v14; // [rsp+98h] [rbp+47h] BYREF

  v2 = (_QWORD *)(a2 + 32);
  v7 = 7LL;
  v3 = (_QWORD *)(a2 + 104);
  v6 = "Latency";
  v8 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a2 + 32), &v9);
  v4 = 0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v6) )
  {
    v7 = 46LL;
    v6 = "CREATE INDEX Latency ON AsimovEvents (Latency)";
    v8 = *(_OWORD *)std::string::operator std::string_view(v3, &v10);
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v6) )
      return 1;
  }
  v7 = 11LL;
  v6 = "Persistence";
  v8 = *(_OWORD *)std::string::operator std::string_view(v2, &v11);
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v6) )
  {
    v7 = 54LL;
    v6 = "CREATE INDEX Persistence ON AsimovEvents (Persistence)";
    v8 = *(_OWORD *)std::string::operator std::string_view(v3, &v12);
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v6) )
      return 1;
  }
  v7 = 21LL;
  v6 = "LatencyAndPersistence";
  v8 = *(_OWORD *)std::string::operator std::string_view(v2, &v13);
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v6) )
  {
    v7 = 73LL;
    v6 = "CREATE INDEX LatencyAndPersistence ON AsimovEvents (Latency, Persistence)";
    v8 = *(_OWORD *)std::string::operator std::string_view(v3, &v14);
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v6) )
      return 1;
  }
  return v4;
}
