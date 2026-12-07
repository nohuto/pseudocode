/*
 * XREFs of Uart16550InitializePortCommon
 * Callers:
 *     IaLpssInitializePort
 *     IaLpssSetPowerD0
 *     Uart16550InitializePort
 *     Uart16550LegacyInitializePort
 *     Uart16550MmInitializePort
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Uart16550SetBaud
 *     UartpSetAccess
 */

char __fastcall Uart16550InitializePortCommon(__int64 a1, __int64 a2, char a3, char a4, unsigned __int8 a5)
{
  UartpSetAccess(a2, a3, a4, a5);
  guard_dispatch_icall_no_overrides(a2);
  guard_dispatch_icall_no_overrides(a2);
  guard_dispatch_icall_no_overrides(a2);
  guard_dispatch_icall_no_overrides(a2);
  Uart16550SetBaud(a2, *(_DWORD *)(a2 + 8));
  guard_dispatch_icall_no_overrides(a2);
  guard_dispatch_icall_no_overrides(a2);
  if ( (guard_dispatch_icall_no_overrides(a2) & 0x40) != 0 )
  {
    *(_WORD *)(a2 + 12) |= 2u;
  }
  return 1;
}
