/*
 * XREFs of ??$load_nothrow@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@tson@@YAXAEAVinput_archive@0@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1802D8E18
 * Callers:
 *     ??$process@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@@Z @ 0x1802D91D8 (--$process@V-$nvp@AEAV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKA.c)
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180137B20 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x18020C1C0 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$?RV?$nvp@AEA_J@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_J@1@@Z @ 0x1802B2948 (--$-RV-$nvp@AEA_J@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_J@1@@Z.c)
 */

void __fastcall tson::load_nothrow<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
        tson::input_archive *this,
        _QWORD *a2)
{
  __int64 v4; // rbx
  const char *v5; // [rsp+20h] [rbp-38h] BYREF
  char v6; // [rsp+28h] [rbp-30h]
  __int64 *v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *((_BYTE *)this + 24) = 16;
  *((_QWORD *)this + 2) = "time_since_epoch";
  tson::input_archive::startNode(this);
  v8 = 0LL;
  v5 = "count";
  v6 = 5;
  v7 = &v8;
  tson::input_archive::operator()<tson::nvp<__int64 &>>((__int64)this, (__int64)&v5);
  v4 = v8;
  tson::input_archive::finishNode(this);
  *a2 = v4;
}
