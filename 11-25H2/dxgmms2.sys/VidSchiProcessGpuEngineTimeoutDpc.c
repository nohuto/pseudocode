/*
 * XREFs of VidSchiProcessGpuEngineTimeoutDpc
 * Callers:
 *     VidSchDdiNotifyDpc
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 */

void __fastcall VidSchiProcessGpuEngineTimeoutDpc(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rbx
  __int64 v2; // rax
  _QWORD v3[4]; // [rsp+20h] [rbp-38h] BYREF
  __int16 v4; // [rsp+40h] [rbp-18h]

  Next = ListEntry[2].Next;
  ExpInterlockedPushEntrySList((PSLIST_HEADER)&Next[713], ListEntry);
  v2 = *((_QWORD *)&Next[1].Next + 1) + 1984LL;
  v4 = 256;
  v3[0] = v2;
  AcquireSpinLock::Acquire((Acquire *)v3);
  *((_DWORD *)&Next[134].Next + 3) = 1;
  *((_BYTE *)&Next[134].Next + 10) = 1;
  AcquireSpinLock::Release((AcquireSpinLock *)v3);
}
