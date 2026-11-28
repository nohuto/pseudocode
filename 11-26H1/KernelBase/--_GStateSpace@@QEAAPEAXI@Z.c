/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x1800E9C24
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180042F40 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     _lambda_b21a9eca144859931c171f194846cd8c_::operator() @ 0x180146F34 (_lambda_b21a9eca144859931c171f194846cd8c_--operator().c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x1800E9C60 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
