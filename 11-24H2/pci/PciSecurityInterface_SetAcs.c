/*
 * XREFs of PciSecurityInterface_SetAcs @ 0x140060AC0
 * Callers:
 *     <none>
 * Callees:
 *     PciVirtualizationConfigureAcs @ 0x140066680 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciSecurityInterface_SetAcs(__int64 a1, __int64 a2, __int64 a3)
{
  PciVirtualizationConfigureAcs(a1, a2, a3);
  return 0LL;
}
