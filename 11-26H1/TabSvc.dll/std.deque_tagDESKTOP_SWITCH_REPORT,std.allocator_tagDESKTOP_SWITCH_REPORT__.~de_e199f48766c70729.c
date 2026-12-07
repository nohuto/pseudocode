/*
 * XREFs of ??1?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ
 *     ??1CServiceModule@@UEAA@XZ
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?_Reset_map@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>(void **a1)
{
  char *v2; // rax
  char *v3; // rax
  void *v4; // rcx

  while ( 1 )
  {
    v2 = (char *)a1[4];
    if ( !v2 )
    {
      break;
    }
    v3 = v2 - 1;
    a1[4] = v3;
    if ( !v3 )
    {
      a1[3] = 0LL;
    }
  }
  if ( a1[1] )
  {
    std::deque<tagDESKTOP_SWITCH_REPORT>::_Reset_map((__int64)a1);
  }
  v4 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16>(v4, 0x10uLL);
}
