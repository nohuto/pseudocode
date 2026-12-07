/*
 * XREFs of HalpSetupRealModeResume
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     HalpInterruptSetProcessorStartContext
 *     KasanHibernationGetStackLow
 *     KeSaveStateForHibernate
 */

__int64 __fastcall HalpSetupRealModeResume(_QWORD *a1, int a2)
{
  char *StackLow; // r9
  _QWORD *v3; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *(_DWORD *)HalpWakeVector = a2;
  HalpInterruptSetProcessorStartContext(0LL, 0LL, 0, -1);
  KeSaveStateForHibernate((__int64)(v6 + 18));
  StackLow = KasanHibernationGetStackLow();
  v3 = v6;
  v6[79] = HalpResumePoint;
  v3[67] = &v6;
  v3[63] = retaddr;
  v3[64] = StackLow;
  return 0LL;
}
