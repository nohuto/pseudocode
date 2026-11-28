/*
 * XREFs of ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180072558
 * Callers:
 *     _lambda_1471edfe93632b88ecffc7c4b3e6c498_::operator() @ 0x180145B50 (_lambda_1471edfe93632b88ecffc7c4b3e6c498_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180147DBC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     ??1StateLock@@AEAA@XZ @ 0x180072598 (--1StateLock@@AEAA@XZ.c)
 */

__int64 __fastcall StateLock::Close(StateLock *P)
{
  if ( P )
  {
    StateLock::~StateLock(P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 0LL;
}
