/*
 * XREFs of UdpAttachRssHashProvider @ 0x1401589E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall UdpAttachRssHashProvider(void *a1)
{
  NTSTATUS result; // eax
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( UdpRssHash )
    return -1073741823;
  result = NmrClientAttachProvider(a1, 0LL, 0LL, &ProviderBindingContext, (const void **)&UdpRssHash);
  if ( result >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(UdpRssHashRundown);
    return 0;
  }
  return result;
}
