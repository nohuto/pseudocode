/*
 * XREFs of IppReconnectAddresses @ 0x140099A24
 * Callers:
 *     IppReconnectSubInterface @ 0x140099840 (IppReconnectSubInterface.c)
 * Callees:
 *     IppRefreshAddressLifetimes @ 0x14004BB08 (IppRefreshAddressLifetimes.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E210 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRestartDad @ 0x140097EFC (IppRestartDad.c)
 *     IppReconnectMulticastAddress @ 0x140099B40 (IppReconnectMulticastAddress.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x14009A000 (IppRestartLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

PVOID *__fastcall IppReconnectAddresses(__int64 a1)
{
  unsigned __int64 v2; // rdi
  PVOID *v3; // rax
  __int64 v4; // rbx
  PVOID *result; // rax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRestartLinkLocalAddressConfiguration();
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)&v6);
    if ( !v3 )
      break;
    v4 = (__int64)(v3 - 9);
    IppRefreshAddressLifetimes((unsigned int)v2, (_DWORD *)v3 - 18, 6);
    if ( *(_DWORD *)(v4 + 104) )
    {
      if ( *(_DWORD *)(v4 + 172) )
        IppRestartDad(v4, 1);
    }
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 664), (ULONG *)&v6);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 9);
  }
  return result;
}
