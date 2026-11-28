/*
 * XREFs of Ipv6GetAllBestRouteParameters @ 0x1400F3A30
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 */

__int64 __fastcall Ipv6GetAllBestRouteParameters(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // ecx
  void *v4; // r10
  void *v5; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 )
  {
    if ( (unsigned int)(v3 - 1) > 1 )
      return 3221225485LL;
    else
      return 3221225474LL;
  }
  else
  {
    v4 = *(void **)(a1 + 56);
    if ( v4 )
      *(_DWORD *)(a1 + 64) = 152;
    v5 = 0LL;
    if ( *(_QWORD *)(v1 + 48) )
      v5 = (void *)(v1 + 48);
    result = IppGetAllBestRouteParameters(
               (__int64)&Ipv6Global,
               *(_DWORD *)v1,
               (IN6_ADDR *)(v1 + 24),
               *(_DWORD *)(v1 + 40),
               v5,
               (IN_ADDR *)(v1 + 4),
               *(_DWORD *)(v1 + 20),
               v4);
    *(_DWORD *)(a1 + 80) = 0;
  }
  return result;
}
