/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_2_::_lambda_1_::operator() @ 0x1803103EC
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180311078 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52AC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800DB1A4 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 */

char __fastcall Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  char v4; // bl
  __int128 v6; // [rsp+28h] [rbp-29h] BYREF
  __int128 v7; // [rsp+38h] [rbp-19h] BYREF
  __int64 v8; // [rsp+48h] [rbp-9h] BYREF
  __int64 v9; // [rsp+58h] [rbp+7h] BYREF
  __int64 v10; // [rsp+68h] [rbp+17h] BYREF
  __int64 v11; // [rsp+78h] [rbp+27h] BYREF
  __int64 v12; // [rsp+88h] [rbp+37h] BYREF
  __int64 v13; // [rsp+98h] [rbp+47h] BYREF

  v2 = (_QWORD *)(a2 + 32);
  *((_QWORD *)&v6 + 1) = 7LL;
  *(_QWORD *)&v6 = "Latency";
  v3 = (_QWORD *)(a2 + 104);
  v7 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a2 + 32), &v8);
  v4 = 0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v7, (__int64)&v6) )
  {
    *((_QWORD *)&v6 + 1) = 46LL;
    *(_QWORD *)&v6 = "CREATE INDEX Latency ON AsimovEvents (Latency)";
    v7 = v6;
    v6 = *(_OWORD *)std::string::operator std::string_view(v3, &v9);
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v6, (__int64)&v7) )
      return 1;
  }
  *((_QWORD *)&v6 + 1) = 11LL;
  *(_QWORD *)&v6 = "Persistence";
  v7 = v6;
  v6 = *(_OWORD *)std::string::operator std::string_view(v2, &v10);
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v6, (__int64)&v7) )
  {
    *((_QWORD *)&v6 + 1) = 54LL;
    *(_QWORD *)&v6 = "CREATE INDEX Persistence ON AsimovEvents (Persistence)";
    v7 = v6;
    v6 = *(_OWORD *)std::string::operator std::string_view(v3, &v11);
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v6, (__int64)&v7) )
      return 1;
  }
  *((_QWORD *)&v6 + 1) = 21LL;
  *(_QWORD *)&v6 = "LatencyAndPersistence";
  v7 = v6;
  v6 = *(_OWORD *)std::string::operator std::string_view(v2, &v12);
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v6, (__int64)&v7) )
  {
    *((_QWORD *)&v6 + 1) = 73LL;
    *(_QWORD *)&v6 = "CREATE INDEX LatencyAndPersistence ON AsimovEvents (Latency, Persistence)";
    v7 = v6;
    v6 = *(_OWORD *)std::string::operator std::string_view(v3, &v13);
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v6, (__int64)&v7) )
      return 1;
  }
  return v4;
}
