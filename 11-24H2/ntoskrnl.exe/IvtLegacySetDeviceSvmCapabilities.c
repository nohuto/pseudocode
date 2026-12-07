/*
 * XREFs of IvtLegacySetDeviceSvmCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     IvtAllocateContextTable
 */

__int64 __fastcall IvtLegacySetDeviceSvmCapabilities(__int64 a1, unsigned int a2, char a3)
{
  if ( a3 )
  {
    return IvtAllocateContextTable(a1, a2);
  }
  else
  {
    return 0LL;
  }
}
