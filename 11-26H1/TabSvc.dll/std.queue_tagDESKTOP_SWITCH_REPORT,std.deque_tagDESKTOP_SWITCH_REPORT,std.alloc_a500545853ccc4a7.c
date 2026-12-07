/*
 * XREFs of ??0?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??0CServiceModule@@QEAA@XZ
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::queue<tagDESKTOP_SWITCH_REPORT>::queue<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>>(
        _QWORD *a1)
{
  _QWORD *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v2 = operator new(16LL);
  v2[1] = 0LL;
  *a1 = v2;
  *v2 = a1;
  return a1;
}
