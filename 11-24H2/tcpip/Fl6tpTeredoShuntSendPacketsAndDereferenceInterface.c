/*
 * XREFs of Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1401A3E64
 * Callers:
 *     Fl6tpTeredoShuntSendPackets @ 0x140113ADC (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     FlpDereferenceInterface @ 0x1400FF174 (FlpDereferenceInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r8

  if ( a2 )
  {
    v5 = a2;
    LOBYTE(a2) = a3;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(a1 + 32) + 160LL))(*(_QWORD *)(a1 + 288), a2, v5);
  }
  return FlpDereferenceInterface((volatile signed __int32 *)a1);
}
