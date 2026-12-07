/*
 * XREFs of HalpSaveProcessorState
 * Callers:
 *     HaliSaveProcessorContextAndSleep
 * Callees:
 *     KasanHibernationGetStackLow
 *     KeSaveStateForHibernate
 */

__int64 __fastcall HalpSaveProcessorState(__int64 a1)
{
  char *StackLow; // r9
  _QWORD *v2; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  if ( a1 )
  {
    KeSaveStateForHibernate(a1);
    StackLow = KasanHibernationGetStackLow();
    v2 = (_QWORD *)(v5 + 240);
    *(_QWORD *)(v5 + 488) = HalpResumePoint;
    v2[19] = &v5;
    v2[15] = retaddr;
    v2[16] = StackLow;
  }
  return 0LL;
}
