/*
 * XREFs of IppComputeAutoConfiguredRoutePreferredLifetime @ 0x14009F0B4
 * Callers:
 *     Ipv6pResetAutoConfiguredRoutes @ 0x14009D428 (Ipv6pResetAutoConfiguredRoutes.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IppComputeAutoConfiguredRoutePreferredLifetime(unsigned int a1, _DWORD *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // kr00_8
  unsigned __int64 v4; // rcx

  result = 0xFFFFFFFFLL;
  if ( a1 == -1 )
  {
    *a2 = -1;
  }
  else
  {
    *a2 = 0;
    v3 = a1;
    result = a1 * (unsigned __int64)(unsigned int)dword_14022D7AC;
    v4 = result;
    if ( is_mul_ok(v3, (unsigned int)dword_14022D7AC) )
    {
      result *= 0x47AE147AE147AE15LL;
      *a2 = v4 / 0x64;
    }
  }
  return result;
}
