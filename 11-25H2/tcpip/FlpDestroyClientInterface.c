/*
 * XREFs of FlpDestroyClientInterface @ 0x140141044
 * Callers:
 *     FlpDereferenceClientInterface @ 0x1400D4D78 (FlpDereferenceClientInterface.c)
 * Callees:
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     PktMonClientComponentUnregister @ 0x140115574 (PktMonClientComponentUnregister.c)
 *     FlpUninitializeFlsServiceChains @ 0x14012A82C (FlpUninitializeFlsServiceChains.c)
 */

void __fastcall FlpDestroyClientInterface(__int64 P)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  FlpUninitializeFlsServiceChains(P);
  if ( *(_BYTE *)(P + 80) )
    *(_QWORD *)(*(_QWORD *)(P + 72) + 288LL) = 0LL;
  FlpDereferenceInterface(*(volatile signed __int32 **)(P + 72));
  v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(P + 56);
  if ( v2 )
    ExFreeCacheAwareRundownProtection(v2);
  PktMonClientComponentUnregister((_QWORD *)(P + 152));
  ExFreePoolWithTag((PVOID)P, 0);
}
