/*
 * XREFs of IppSwitchToUserConfiguredPrefixPolicies @ 0x1401871E0
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x140186EC8 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 IppSwitchToUserConfiguredPrefixPolicies()
{
  __int64 v0; // r8
  __int64 result; // rax
  int v2; // ebx

  dword_14022FA70 = 0;
  Src = 0LL;
  Src = (PVOID)ExAllocatePool2(66LL, 28LL * (unsigned int)DefaultPrefixPoliciesCount, 1886416969LL);
  if ( Src )
  {
    v2 = DefaultPrefixPoliciesCount;
    memmove(Src, DefaultPrefixPolicies, 28LL * (unsigned int)DefaultPrefixPoliciesCount);
    result = 0LL;
    dword_14022FA70 = v2;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v0,
        L"prefix policy (IPNG)");
    dword_14022FA70 = DefaultPrefixPoliciesCount;
    Src = DefaultPrefixPolicies;
    return 3221225626LL;
  }
  return result;
}
