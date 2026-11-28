/*
 * XREFs of OlmAttachRssControlProvider @ 0x14014CA50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall OlmAttachRssControlProvider(void *a1)
{
  NTSTATUS result; // eax
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( TcpRssControl )
    return -1073741823;
  result = NmrClientAttachProvider(
             a1,
             0LL,
             &OlmRssControlDispatch,
             &ProviderBindingContext,
             (const void **)&TcpRssControl);
  if ( result >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(OlmRssControlRundown);
    (*((void (__fastcall **)(__int128 *, void *))TcpRssControl + 5))(&TcpToeplitzHashKey, &TcpToeplitzHashContext);
    return 0;
  }
  return result;
}
