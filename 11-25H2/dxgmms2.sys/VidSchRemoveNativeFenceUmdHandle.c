/*
 * XREFs of VidSchRemoveNativeFenceUmdHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 */

void __fastcall VidSchRemoveNativeFenceUmdHandle(__int64 a1, __int64 a2, void *a3)
{
  _BYTE v5[56]; // [rsp+20h] [rbp-38h] BYREF

  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v5, (unsigned __int64 *)(a1 + 1984), 1, 0);
  RtlAvlRemoveNode(a2 + 1968, (__int64)a3 + 16);
  AcquireSpinLock::Release((AcquireSpinLock *)v5);
  ExFreePoolWithTag(a3, 0);
}
