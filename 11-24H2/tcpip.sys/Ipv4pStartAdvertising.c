/*
 * XREFs of Ipv4pStartAdvertising
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppTimerUpdateNextExpirationTick
 *     Ipv4pResetAutoConfiguredRoutes
 */

__int64 __fastcall Ipv4pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rcx
  unsigned int v4; // edx
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  if ( (*(_BYTE *)(a1 + 392) & 4) == 0 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock(
               (IN_ADDR *)&in4addr_allroutersonlink,
               (volatile signed __int64 *)a1,
               0LL,
               &v5);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_BYTE *)(a1 + 392) |= 6u;
    *(_BYTE *)(a1 + 393) &= ~4u;
    Ipv4pResetAutoConfiguredRoutes(a1, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
    {
      v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      v4 = v3 + 1;
      *(_DWORD *)(a1 + 476) = v3 + 1;
      if ( (_DWORD)v3 == -1 )
      {
        v4 = 1;
        *(_DWORD *)(a1 + 476) = 1;
      }
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v3, v4);
    }
  }
  return 0LL;
}
