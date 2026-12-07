/*
 * XREFs of WfpPacketQueueDestroy
 * Callers:
 *     IppStopInspectionModule
 * Callees:
 *     LwUninitializeQueue
 *     WfpNamedPoolFree
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_140230E10 )
  {
    FwpsInjectionHandleDestroy0(injectionHandle);
  }
  if ( dword_140230E20 )
  {
    FwpsInjectionHandleDestroy0(qword_140230E18);
  }
  if ( dword_140230E30 )
  {
    FwpsInjectionHandleDestroy0(qword_140230E28);
  }
  if ( dword_140230E40 )
  {
    FwpsInjectionHandleDestroy0(qword_140230E38);
  }
  if ( qword_140230E68 )
  {
    for ( i = 0LL; (unsigned int)i < dword_140230E60; i = (unsigned int)(i + 1) )
    {
      v1 = qword_140230E68;
      v2 = *(_QWORD *)(qword_140230E68 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_140230E68 + 8 * i) )
        {
          LwUninitializeQueue((_BYTE *)(v2 + 136LL * j));
          v1 = qword_140230E68;
          ++j;
        }
        WfpNamedPoolFree('qpwF', (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree('qpwF', (PVOID *)&qword_140230E68);
  }
}
