/*
 * XREFs of ??$load_nothrow@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@tson@@YAXAEAVinput_archive@0@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_J@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_J@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall tson::load_nothrow<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
        tson::input_archive *this,
        _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  const char *v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *((_BYTE *)this + 24) = 16;
  *((_QWORD *)this + 2) = "time_since_epoch";
  tson::input_archive::startNode(this);
  v9 = 0LL;
  v6 = "count";
  v7 = 5;
  v8 = &v9;
  tson::input_archive::operator()<tson::nvp<__int64 &>>((__int64)this, (__int64)&v6);
  v4 = v9;
  tson::input_archive::finishNode(this, v5);
  *a2 = v4;
}
