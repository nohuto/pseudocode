/*
 * XREFs of ??1?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@XZ @ 0x18001B27C
 * Callers:
 *     ??1?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ @ 0x18001B44C (--1-$queue@UtagDESKTOP_SWITCH_REPORT@@V-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKT.c)
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001B634 (--1CServiceModule@@UEAA@XZ.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?_Reset_map@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAXXZ @ 0x180029E70 (-_Reset_map@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@st.c)
 */

void __fastcall std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  void *v4; // rcx

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( !v2 )
      break;
    v3 = v2 - 1;
    *(_QWORD *)(a1 + 32) = v3;
    if ( !v3 )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 8) )
    std::deque<tagDESKTOP_SWITCH_REPORT>::_Reset_map();
  v4 = *(void **)a1;
  *(_QWORD *)a1 = 0LL;
  std::_Deallocate<16>(v4, 0x10uLL);
}
