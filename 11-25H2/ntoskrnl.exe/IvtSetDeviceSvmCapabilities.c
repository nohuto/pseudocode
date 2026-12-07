/*
 * XREFs of IvtSetDeviceSvmCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     IvtAllocateContextTable
 */

__int64 __fastcall IvtSetDeviceSvmCapabilities(__int64 a1, __int64 a2, char a3)
{
  if ( a3 )
  {
    return IvtAllocateContextTable(a1, **(_DWORD **)(a2 + 56));
  }
  else
  {
    return 0LL;
  }
}
