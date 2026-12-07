/*
 * XREFs of MiInitializeDecayPfns
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KcsanMarkAddressIgnored
 *     MiSetPfnContainingFrame
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 */

PSLIST_ENTRY MiInitializeDecayPfns()
{
  __int64 v0; // rdi
  _SLIST_ENTRY *v1; // rbx
  PSLIST_ENTRY result; // rax

  v0 = 2048LL;
  dword_140E35CA8 = 2048;
  qword_140E35CB0 = (__int64)&qword_140E35CB8;
  KcsanMarkAddressIgnored((ULONG_PTR)&qword_140E35CB8, 0x100uLL);
  if ( ((unsigned __int8)&stru_140E35C90 & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  stru_140E35C90 = 0LL;
  v1 = (_SLIST_ENTRY *)(48 * qword_140E35C80 - 0x21FFFFFE8030LL);
  MiSetPfnContainingFrame((__int64)v1, 1LL);
  do
  {
    result = RtlpInterlockedPushEntrySList(&stru_140E35C90, v1);
    v1 -= 3;
    --v0;
  }
  while ( v0 );
  return result;
}
