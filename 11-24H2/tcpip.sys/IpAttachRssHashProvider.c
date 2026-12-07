/*
 * XREFs of IpAttachRssHashProvider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IpAttachRssHashProvider(void *a1)
{
  NTSTATUS result; // eax
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( IpRssHash )
  {
    return STATUS_UNSUCCESSFUL;
  }
  result = NmrClientAttachProvider(a1, 0LL, 0LL, &ProviderBindingContext, (const void **)&IpRssHash);
  if ( result >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(IpRssHashRundown);
    return 0;
  }
  return result;
}
