/*
 * XREFs of IppUpdatePathMtu
 * Callers:
 *     IppFlushPaths
 *     Ipv4pPathMtuDiscoveryTimeout
 *     Ipv4pUpdatePathMtu
 *     Ipv6pPathMtuDiscoveryTimeout
 *     Ipv6pUpdatePathMtu
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdatePathMtu(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 112);
  if ( (unsigned int)result <= a2 )
  {
    if ( (_DWORD)result )
    {
      *(_BYTE *)(a1 + 40) &= ~8u;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 40) |= 8u;
  }
  *(_DWORD *)(a1 + 112) = a2;
  v2 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a1 + 116) = (v2 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v2) >> 1)) >> 8;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  return result;
}
