/*
 * XREFs of FlIfpReleaseIsolationModeReference
 * Callers:
 *     FlIfCreateVirtualInterface
 *     FlIfDeleteVirtualInterface
 * Callees:
 *     <none>
 */

void __fastcall FlIfpReleaseIsolationModeReference(__int64 a1, int a2)
{
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 948))-- == 1 )
    {
      *(_DWORD *)(a1 + 944) = 0;
    }
  }
}
