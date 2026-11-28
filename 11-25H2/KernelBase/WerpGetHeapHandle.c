/*
 * XREFs of WerpGetHeapHandle @ 0x18008AD90
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800899CC (WerpRegisterRuntimeExceptionModule.c)
 *     _DeleteElement @ 0x180089FC4 (_DeleteElement.c)
 *     WerpRegisterMetadata @ 0x18008A0A8 (WerpRegisterMetadata.c)
 *     WerpRegisterMemoryBlockInternal @ 0x18008A5F4 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x18008A9D0 (WerpRegisterFile.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18008C85C (WerpUnregisterRuntimeExceptionModule.c)
 *     _DeleteElement_0 @ 0x1801125B0 (_DeleteElement_0.c)
 *     _DeleteElement_1 @ 0x180122738 (_DeleteElement_1.c)
 *     WerpRegisterDumpCollection @ 0x18015AF50 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B13C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B198 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1FC (WerpValidatePebHeader.c)
 *     ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x18008B3BC (-WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 */

struct WER_HEAP_MAIN_HEADER *WerpGetHeapHandle()
{
  __int64 v0; // rbx
  __int64 v1; // rbx
  struct WER_HEAP_MAIN_HEADER *v2; // rbx
  const CHAR *v4; // r8
  int v5; // [rsp+20h] [rbp-18h]

  v0 = WerpCurrentPeb();
  if ( !v0 )
  {
    v5 = 1003;
    v4 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
    goto LABEL_10;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v5 = 1009;
    v4 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
LABEL_10:
    DbgPrintEx(0x96u, 0, v4, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v5);
    return 0LL;
  }
  v1 = *(_QWORD *)(v0 + 856);
  if ( v1 && (int)WerpValidatePebHeader(v1) >= 0 )
  {
    v2 = (struct WER_HEAP_MAIN_HEADER *)(v1 + 2328);
    if ( (int)WerpValidateHeapSignature(v2) < 0 )
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR Invalid Heap\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        1030);
      v2 = 0LL;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1019);
    v2 = 0LL;
  }
  RtlReleasePebLock();
  return v2;
}
