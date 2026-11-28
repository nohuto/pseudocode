/*
 * XREFs of FlIfpNdisIsolationToFlIsolationMode @ 0x14019E650
 * Callers:
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C370 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C710 (FlGetAllVirtualInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlIfpNdisIsolationToFlIsolationMode(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( !v1 )
      return 2LL;
    v2 = v1 - 1;
    if ( !v2 )
      return 2LL;
    if ( v2 == 1 )
      return 1LL;
  }
  return 0LL;
}
