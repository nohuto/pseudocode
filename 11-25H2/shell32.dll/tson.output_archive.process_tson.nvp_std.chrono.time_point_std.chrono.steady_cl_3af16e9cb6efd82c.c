/*
 * XREFs of ??$process@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAJ@2@V42@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@2@V52@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEA_N@1@111111111$$QEAV?$nvp@AEAJ@1@2$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@31@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuE2ELoadTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$?RAEA_J@output_archive@tson@@QEAAAEAV01@AEA_J@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 *v4; // rbx
  __int64 v5; // rbx
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF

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
  v6[0] = v5;
  *((_BYTE *)this + 8) = 5;
  tson::output_archive::operator()<__int64 &>((__int64)this, v6);
  tson::output_archive::finishNode(this);
  tson::output_archive::finishNode(this);
}
