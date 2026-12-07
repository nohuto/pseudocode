/*
 * XREFs of EditionGetMouseWheelRoutingMode
 * Callers:
 *     <none>
 * Callees:
 *     ?RawInputMouseRequestedByForeground@@YAHXZ
 */

__int64 EditionGetMouseWheelRoutingMode()
{
  __int64 v0; // rcx
  unsigned int v1; // ebx

  v1 = *(_DWORD *)UPDWORDPointer(8220LL);
  if ( v1 == 1 )
  {
    return (unsigned int)RawInputMouseRequestedByForeground(v0) == 0;
  }
  return v1;
}
