/*
 * XREFs of ?_Tidy@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAXXZ
 * Callers:
 *     ??1?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@XZ
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?pop_back@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAAXXZ
 */

__int64 __fastcall std::deque<tagDESKTOP_SWITCH_REPORT>::_Tidy(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx

  while ( a1[4] )
  {
    result = std::deque<tagDESKTOP_SWITCH_REPORT>::pop_back((__int64)a1);
  }
  v3 = a1[2];
  while ( v3 )
  {
    result = a1[1];
    --v3;
    v4 = *(_QWORD *)(result + 8 * v3);
    if ( v4 )
    {
      result = operator delete(v4);
    }
  }
  v5 = a1[1];
  if ( v5 )
  {
    result = operator delete(v5);
  }
  a1[2] = 0LL;
  a1[1] = 0LL;
  return result;
}
