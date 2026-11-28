/*
 * XREFs of ??$process@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@@Z @ 0x1802D9220
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuE2ELoadTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1802D99DC (--$serialize@Voutput_archive@tson@@@_tip_ContextMenuE2ELoadTest@@QEAAXAEAVoutput_archive@tson@@@.c)
 *     ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAJ@2@V42@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@2@V52@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEA_N@1@111111111$$QEAV?$nvp@AEAJ@1@2$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@31@Z @ 0x18043FBC8 (--$process@V-$nvp@AEAI@tson@@V-$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V-$nvp@AEAJ@2@V4.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$?RAEA_J@output_archive@tson@@QEAAAEAV01@AEA_J@Z @ 0x18028B018 (--$-RAEA_J@output_archive@tson@@QEAAAEAV01@AEA_J@Z.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 *v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(__int64 **)(a2 + 16);
  tson::output_archive::startNode(this);
  v5 = *v4;
  *(_QWORD *)this = "time_since_epoch";
  *((_BYTE *)this + 8) = 16;
  tson::output_archive::startNode(this);
  *(_QWORD *)this = "count";
  v10[0] = v5;
  *((_BYTE *)this + 8) = 5;
  tson::output_archive::operator()<__int64 &>((__int64)this, v10);
  tson::output_archive::finishNode(this, v6, v7);
  tson::output_archive::finishNode(this, v8, v9);
}
