/*
 * XREFs of RtlpHeapTrkLeakCallback
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrint
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHeapTrkDumpStacks
 *     RtlpHeapTrkFindStack
 *     RtlpHeapTrkReportResult
 *     RtlpHeapTrkSyncWithDiagnoser
 *     ZwMapViewOfSection
 */

__int64 __fastcall RtlpHeapTrkLeakCallback(__int64 a1, __int64 a2, unsigned __int64 a3, const void *a4)
{
  __int64 Stack; // rax
  __int64 v7; // rbx
  int v8; // r8d
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+58h] [rbp-10h] BYREF
  const void *Src; // [rsp+80h] [rbp+18h] BYREF

  Src = (const void *)a3;
  ViewSize = 0x10000LL;
  SectionOffset.QuadPart = 0LL;
  if ( !byte_1801D3840 )
  {
    if ( byte_1801D20C8 )
    {
      byte_1801D20C8 = 0;
      _InterlockedExchange(&dword_1801D3868, 1);
      if ( ZwMapViewOfSection(
             SectionHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TrkContext,
             0LL,
             0LL,
             &SectionOffset,
             &ViewSize,
             ViewShare,
             0,
             4u) < 0 )
      {
        return 0LL;
      }
      if ( !TrkContext )
      {
        return 0LL;
      }
      *((_DWORD *)TrkContext + 12) = NtCurrentTeb()->ClientId.UniqueProcess;
      if ( !RtlpHeapTrkDumpStacks() )
      {
        return 0LL;
      }
      a3 = (unsigned __int64)Src;
    }
    if ( TrkContext )
    {
      if ( a2 )
      {
        Stack = RtlpHeapTrkFindStack((a3 >> 3) | 0xE000000000000000uLL, a2, a3 >> 3);
        v7 = Stack;
        if ( Stack )
        {
          v8 = *(_DWORD *)(Stack + 20);
        }
        else
        {
          v8 = 0;
        }
        if ( RtlpHeapTrkReportResult(0x20uLL, 2 - (Stack != 0), v8, (__int64)a4, &Src, 8uLL) && v7 )
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ");
          }
          DbgPrint(
            " Leaked Block 0x%p size 0x%p (stack %p depth %u)\n",
            Src,
            a4,
            (const void *)(v7 + 24),
            *(unsigned __int16 *)(v7 + 16));
        }
      }
      else
      {
        RtlpHeapTrkDumpOutstandingAllocs();
        if ( *((_DWORD *)TrkContext + 15) )
        {
          if ( !RtlpHeapTrkSyncWithDiagnoser() )
          {
            return 0LL;
          }
          *((_DWORD *)TrkContext + 15) = 0;
          dword_1801D20CC = 0;
        }
        RtlpHeapTrkSyncWithDiagnoser();
      }
    }
  }
  return 0LL;
}
