/*
 * XREFs of ??$swap@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@$0A@@std@@YAXAEAV?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@0@0@Z @ 0x18001A42C
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::swap<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>,0>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rcx

  if ( a1 != a2 )
  {
    v3 = (_QWORD *)*a1;
    *a1 = *a2;
    *a2 = v3;
    if ( *a1 )
      *(_QWORD *)*a1 = a1;
    if ( *a2 )
      *(_QWORD *)*a2 = a2;
    v4 = a1[1];
    a1[1] = a2[1];
    v5 = a2[2];
    a2[1] = v4;
    v6 = a1[2];
    a1[2] = v5;
    v7 = a2[3];
    a2[2] = v6;
    v8 = a1[3];
    a1[3] = v7;
    result = a2[4];
    a2[3] = v8;
    v10 = a1[4];
    a1[4] = result;
    a2[4] = v10;
  }
  return result;
}
