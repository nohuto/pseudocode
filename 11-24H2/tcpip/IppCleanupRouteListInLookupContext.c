/*
 * XREFs of IppCleanupRouteListInLookupContext @ 0x140078268
 * Callers:
 *     IppFreeRouteLookupContext @ 0x1400781BC (IppFreeRouteLookupContext.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

char __fastcall IppCleanupRouteListInLookupContext(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rcx
  char result; // al
  __int64 v6; // rax
  volatile signed __int64 *v7; // rcx
  volatile signed __int64 *v8; // rcx

  v2 = a1 + 24;
  while ( 1 )
  {
    v3 = *(_QWORD **)v2;
    if ( *(_QWORD *)v2 == v2 )
      break;
    if ( v3[1] != v2 || (v6 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *(_QWORD *)v2 = v6;
    *(_QWORD *)(v6 + 8) = v2;
    v7 = (volatile signed __int64 *)v3[2];
    if ( v7 )
      IppDereferenceRoute(v7);
    v8 = (volatile signed __int64 *)v3[3];
    if ( *(_DWORD *)v8 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v8);
    }
    else if ( *(_DWORD *)v8 == 1701736521 )
    {
      IppDereferenceNeighbor(v8);
    }
    if ( (v3[5] & 1) != 0 )
      ExFreePoolWithTag(v3, 0);
    else
      memset(v3, 0, 0x78uLL);
  }
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)v2 = v2;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    IppDereferenceInterface(v4);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  result = *(_BYTE *)(a1 + 20) & 0xF3 | 4;
  *(_BYTE *)(a1 + 20) = result;
  return result;
}
