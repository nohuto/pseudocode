/*
 * XREFs of ??$_Emplace_back_internal@AEBUtagDESKTOP_SWITCH_REPORT@@@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x180018E40
 * Callers:
 *     ?_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z @ 0x180028810 (-_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015BF4 (--2@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAX_K@Z @ 0x180027D38 (-_Growmap@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@.c)
 */

__int64 __fastcall std::deque<tagDESKTOP_SWITCH_REPORT>::_Emplace_back_internal<tagDESKTOP_SWITCH_REPORT const &>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 result; // rax

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<tagDESKTOP_SWITCH_REPORT>::_Growmap();
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = a1[4] + a1[3];
  if ( !*(_QWORD *)(a1[1] + 8 * (v4 & v5)) )
    *(_QWORD *)(a1[1] + 8 * (v4 & v5)) = operator new(0xCuLL);
  v6 = *(_QWORD *)(a1[1] + 8 * (v5 & (a1[2] - 1LL)));
  *(_QWORD *)v6 = *(_QWORD *)a2;
  result = *(unsigned int *)(a2 + 8);
  *(_DWORD *)(v6 + 8) = result;
  ++a1[4];
  return result;
}
