/*
 * XREFs of FllDeleteInterfaceComplete @ 0x1401B6660
 * Callers:
 *     FllAddInterfaceComplete @ 0x1401B63B0 (FllAddInterfaceComplete.c)
 *     FllDeleteSubInterfaceComplete @ 0x1401B66B0 (FllDeleteSubInterfaceComplete.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1400FFC94 (FlpDestroyInterface.c)
 */

void __fastcall FllDeleteInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx

  v1 = *a1;
  v2 = *(_QWORD *)(v1 + 32);
  FlpDestroyInterface((char *)v1);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 216) + 32LL), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v2 + 216) + 16LL));
}
