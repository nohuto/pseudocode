/*
 * XREFs of WfpPacketQueueDestroy @ 0x14015C744
 * Callers:
 *     IppStopInspectionModule @ 0x14015DCAC (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x14015D9F4 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_140230F30 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_140230F40 )
    FwpsInjectionHandleDestroy0(qword_140230F38);
  if ( dword_140230F50 )
    FwpsInjectionHandleDestroy0(qword_140230F48);
  if ( dword_140230F60 )
    FwpsInjectionHandleDestroy0(qword_140230F58);
  if ( qword_140230F88 )
  {
    for ( i = 0LL; (unsigned int)i < dword_140230F80; i = (unsigned int)(i + 1) )
    {
      v1 = qword_140230F88;
      v2 = *(_QWORD *)(qword_140230F88 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_140230F88 + 8 * i) )
        {
          LwUninitializeQueue((PVOID)(v2 + 136LL * j));
          v1 = qword_140230F88;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_140230F88);
  }
}
