/*
 * XREFs of EditionGetMouseWheelRoutingMode
 * Callers:
 *     <none>
 * Callees:
 *     ?RawInputMouseRequestedByForeground@@YAHXZ
 */

__int64 EditionGetMouseWheelRoutingMode()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = *(_DWORD *)UPDWORDPointer(8220LL);
  if ( v2 == 1 )
  {
    return (unsigned int)RawInputMouseRequestedByForeground(v1, v0) == 0;
  }
  return v2;
}
