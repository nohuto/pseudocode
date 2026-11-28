/*
 * XREFs of ??1?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@XZ @ 0x18001C994
 * Callers:
 *     ??1?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ @ 0x18001CB40 (--1-$queue@UtagDESKTOP_SWITCH_REPORT@@V-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKT.c)
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001CD9C (--1CServiceModule@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAXXZ @ 0x18002BC1C (-_Tidy@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IE.c)
 */

void __fastcall std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>(void **a1)
{
  std::deque<tagDESKTOP_SWITCH_REPORT>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
