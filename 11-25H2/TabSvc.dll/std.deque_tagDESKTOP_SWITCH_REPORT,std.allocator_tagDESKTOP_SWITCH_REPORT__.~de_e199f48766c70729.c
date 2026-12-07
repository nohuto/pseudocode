/*
 * XREFs of ??1?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ
 *     ??1CServiceModule@@UEAA@XZ
 * Callees:
 *     ?_Tidy@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAXXZ
 */

__int64 __fastcall std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>(__int64 *a1)
{
  __int64 result; // rax

  std::deque<tagDESKTOP_SWITCH_REPORT>::_Tidy(a1);
  result = operator delete(*a1);
  *a1 = 0LL;
  return result;
}
