/*
 * XREFs of IppReconnectAddresses
 * Callers:
 *     IppReconnectSubInterface
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppReconnectMulticastAddress
 *     IppRefreshAddressLifetimes
 *     IppRestartDad
 *     IppRestartLinkLocalAddressConfiguration
 */

PVOID *__fastcall IppReconnectAddresses(__int64 a1)
{
  PVOID *v2; // rax
  __int64 v3; // rbx
  PVOID *result; // rax
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]

  IppRestartLinkLocalAddressConfiguration(a1);
  v5 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)&v5);
    if ( !v2 )
    {
      break;
    }
    v3 = (__int64)(v2 - 9);
    IppRefreshAddressLifetimes(
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
      (_DWORD *)v2 - 18,
      6);
    if ( *(_DWORD *)(v3 + 104) )
    {
      if ( *(_DWORD *)(v3 + 172) )
      {
        IppRestartDad(v3, 1);
      }
    }
  }
  v5 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 664), (ULONG *)&v5);
    if ( !result )
    {
      break;
    }
    IppReconnectMulticastAddress((__int64)(result - 9));
  }
  return result;
}
