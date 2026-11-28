/*
 * XREFs of FlIfpReleaseIsolationModeReference @ 0x14019E804
 * Callers:
 *     FlIfCreateVirtualInterface @ 0x14019C9E0 (FlIfCreateVirtualInterface.c)
 *     FlIfDeleteVirtualInterface @ 0x14019D15C (FlIfDeleteVirtualInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlIfpReleaseIsolationModeReference(__int64 a1, int a2)
{
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 948))-- == 1 )
      *(_DWORD *)(a1 + 944) = 0;
  }
}
