/*
 * XREFs of Fl6tpTeredoShuntSendPacketsAndDereferenceInterface
 * Callers:
 *     Fl6tpTeredoShuntSendPackets
 * Callees:
 *     _guard_dispatch_icall
 *     FlpDereferenceInterface
 */

void __fastcall Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r8

  if ( a2 )
  {
    v5 = a2;
    LOBYTE(a2) = a3;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(a1 + 32) + 160LL))(*(_QWORD *)(a1 + 288), a2, v5);
  }
  FlpDereferenceInterface(a1);
}
