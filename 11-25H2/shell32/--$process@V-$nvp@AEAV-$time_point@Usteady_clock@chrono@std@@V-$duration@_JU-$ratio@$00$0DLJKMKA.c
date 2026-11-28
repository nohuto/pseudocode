/*
 * XREFs of ??$process@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@@Z @ 0x1802D91D8
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_ContextMenuE2ELoadTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1802D9704 (--$serialize@Vinput_archive@tson@@@_tip_ContextMenuE2ELoadTest@@QEAAXAEAVinput_archive@tson@@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@2@V32@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@1$$QEAV?$nvp@AEA_N@1@@Z @ 0x18043FD54 (--$process@V-$nvp@AEAJ@tson@@V-$nvp@AEAV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$.c)
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180137B20 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$load_nothrow@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@tson@@YAXAEAVinput_archive@0@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1802D8E18 (--$load_nothrow@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@tson@@.c)
 */

void __fastcall tson::input_archive::process<tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>>(
        tson::input_archive *this,
        __int64 a2)
{
  char v2; // r8
  _QWORD *v4; // rbx

  v2 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v2;
  v4 = *(_QWORD **)(a2 + 16);
  tson::input_archive::startNode(this);
  tson::load_nothrow<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(this, v4);
  tson::input_archive::finishNode(this);
}
