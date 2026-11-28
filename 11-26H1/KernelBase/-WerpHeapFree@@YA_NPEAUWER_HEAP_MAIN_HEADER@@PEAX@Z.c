/*
 * XREFs of ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC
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
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     WerpHeapLock @ 0x1800A8090 (WerpHeapLock.c)
 *     WerpHeapUnLock @ 0x1800A8290 (WerpHeapUnLock.c)
 */

char __fastcall WerpHeapFree(struct WER_HEAP_MAIN_HEADER *a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  char v8; // di

  if ( !a1 || !a2 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/Heap/%u:%u: ERROR Invalid arguments\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      560);
    SetLastError_0(0x57u);
    return 0;
  }
  if ( !(unsigned __int8)WerpHeapLock() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/Heap/%u:%u: ERROR Failed to lock the heap\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      568);
    return 0;
  }
  if ( (_QWORD *)*(a2 - 3) == a2 )
  {
    v4 = a2 - 5;
    v5 = *(a2 - 5);
    if ( v5 )
      *(_QWORD *)(v5 + 8) = *(a2 - 4);
    v6 = (_QWORD *)*(a2 - 4);
    if ( v6 )
      *v6 = *v4;
    if ( v4 == *((_QWORD **)a1 + 4) )
      *((_QWORD *)a1 + 4) = *(a2 - 4);
    if ( v4 == *((_QWORD **)a1 + 5) )
      *((_QWORD *)a1 + 5) = *v4;
    *((_DWORD *)a2 - 2) = 0;
    v7 = (_QWORD *)*((_QWORD *)a1 + 8);
    *(a2 - 4) = v7;
    if ( v7 )
      *v7 = v4;
    *v4 = 0LL;
    *((_QWORD *)a1 + 8) = v4;
    v8 = 1;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/Heap/%u:%u: ERROR Invalid block passed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      583);
    SetLastError_0(0x57u);
    v8 = 0;
  }
  WerpHeapUnLock(a1);
  return v8;
}
