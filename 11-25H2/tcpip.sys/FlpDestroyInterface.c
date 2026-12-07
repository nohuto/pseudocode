/*
 * XREFs of FlpDestroyInterface
 * Callers:
 *     FllDeleteInterfaceComplete
 *     FllpCreateLoopbackInterface
 *     FlpDereferenceInterface
 * Callees:
 *     <none>
 */

void __fastcall FlpDestroyInterface(char *P)
{
  __int64 v1; // rdi
  _NDIS_RW_LOCK_EX *v3; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  _EX_RUNDOWN_REF *v7; // rcx

  v1 = *((_QWORD *)P + 4);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(P + 208));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(P + 248));
  v3 = (_NDIS_RW_LOCK_EX *)*((_QWORD *)P + 5);
  if ( v3 )
  {
    NdisFreeRWLock(v3);
    *((_QWORD *)P + 5) = 0LL;
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)P + 12));
  NetioShutdownWorkQueue((__int64)(P + 120));
  v4 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 8);
  if ( v4 )
  {
    ExFreeCacheAwareRundownProtection(v4);
  }
  v5 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 9);
  if ( v5 )
  {
    ExFreeCacheAwareRundownProtection(v5);
  }
  v6 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 10);
  if ( v6 )
  {
    ExFreeCacheAwareRundownProtection(v6);
  }
  v7 = (_EX_RUNDOWN_REF *)*((_QWORD *)P + 135);
  if ( v7 )
  {
    ExReleaseRundownProtection(v7);
  }
  ExFreePoolWithTag(P, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
  {
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v1 + 216) + 16LL));
  }
}
