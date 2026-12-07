/*
 * XREFs of VmpPrefetchWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObject
 *     VmpPrefetchVirtualAddresses
 */

void __fastcall VmpPrefetchWorker(PVOID P)
{
  _KPROCESS *v2; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v2 = (_KPROCESS *)*((_QWORD *)P + 4);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v2, &ApcState);
  VmpPrefetchVirtualAddresses(*(PEX_SPIN_LOCK *)(*((_QWORD *)P + 4) + 1648LL), *((_QWORD **)P + 5), *((_QWORD *)P + 6));
  KiUnstackDetachProcess((__int64)&ApcState, 0);
  ObfDereferenceObject(*((PVOID *)P + 4));
  ExFreePoolWithTag(P, 0);
}
