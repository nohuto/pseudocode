/*
 * XREFs of TcpipPowerNsiGetPowerPolicy @ 0x1401456E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpipPowerNsiGetPowerPolicy(__int64 a1)
{
  _DWORD *v1; // rdi
  unsigned int v2; // ebx
  KIRQL v3; // al

  v1 = *(_DWORD **)(a1 + 40);
  v2 = 0;
  if ( v1 )
  {
    if ( *(_DWORD *)(a1 + 32) )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v3 = KeAcquireSpinLockRaiseToDpc(&PowerPolicyDataLock);
      *v1 = PowerPolicyDataRw;
      KeReleaseSpinLock(&PowerPolicyDataLock, v3);
    }
  }
  return v2;
}
