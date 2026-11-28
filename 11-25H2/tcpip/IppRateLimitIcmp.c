/*
 * XREFs of IppRateLimitIcmp @ 0x140021EF0
 * Callers:
 *     IppSendRedirect @ 0x1400D8E6C (IppSendRedirect.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 */

char __fastcall IppRateLimitIcmp(__int64 a1)
{
  bool v2; // bl
  unsigned __int64 v3; // rdi
  volatile signed __int64 *NextHopFromPath; // rax

  v2 = 0;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  NextHopFromPath = (volatile signed __int64 *)IppGetNextHopFromPath((_QWORD *)a1);
  if ( NextHopFromPath )
  {
    v2 = *(_DWORD *)NextHopFromPath == 1634496585;
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)NextHopFromPath);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor(NextHopFromPath);
    }
  }
  if ( (unsigned int)(v3 - *(_DWORD *)(a1 + 108)) <= 1 && !v2 )
    return 1;
  *(_DWORD *)(a1 + 108) = v3;
  return 0;
}
