/*
 * XREFs of WerpGetHeapHandle @ 0x1800A73A8
 * Callers:
 *     _DeleteElement @ 0x1800A5370 (_DeleteElement.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x1800A601C (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterMetadata @ 0x1800A65FC (WerpRegisterMetadata.c)
 *     _DeleteElement_0 @ 0x1800A69D0 (_DeleteElement_0.c)
 *     WerpRegisterMemoryBlockInternal @ 0x1800A6C40 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x1800A701C (WerpRegisterFile.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x1800A8CCC (WerpUnregisterRuntimeExceptionModule.c)
 *     _DeleteElement_1 @ 0x180125D60 (_DeleteElement_1.c)
 *     WerpRegisterDumpCollection @ 0x18015FC84 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 *     ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x1800A79DC (-WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 */

__int64 WerpGetHeapHandle()
{
  __int64 v0; // rdi
  __int64 v1; // rbx
  __int64 v2; // rdi
  const CHAR *v4; // r8
  int v5; // [rsp+20h] [rbp-18h]

  v0 = WerpCurrentPeb();
  if ( !v0 )
  {
    v5 = 1003;
    v4 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
    goto LABEL_10;
  }
  v1 = 0LL;
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v5 = 1009;
    v4 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
LABEL_10:
    DbgPrintEx(0x96u, 0, v4, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v5);
    return 0LL;
  }
  v2 = *(_QWORD *)(v0 + 856);
  if ( v2 && (int)WerpValidatePebHeader(v2) >= 0 )
  {
    v1 = v2 + 2328;
    if ( (int)WerpValidateHeapSignature((struct WER_HEAP_MAIN_HEADER *)(v2 + 2328)) < 0 )
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR Invalid Heap\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        1030);
      v1 = 0LL;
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
  }
  RtlReleasePebLock();
  return v1;
}
