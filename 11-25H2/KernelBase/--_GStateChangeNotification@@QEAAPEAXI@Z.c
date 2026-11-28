/*
 * XREFs of ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18010EE6C
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800A8B78 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     _lambda_25df801eda8a5137b4bd76feb15720c3_::operator() @ 0x18013CC34 (_lambda_25df801eda8a5137b4bd76feb15720c3_--operator().c)
 * Callees:
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x18010EEA8 (--1StateChangeNotification@@QEAA@XZ.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  StateChangeNotification::~StateChangeNotification(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
