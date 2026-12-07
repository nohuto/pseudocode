/*
 * XREFs of ProcessHidRawInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     xxxProcessHidInput
 */

void __fastcall ProcessHidRawInput(struct DEVICEINFO *a1, void *a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  const size_t **v11; // rbx
  __int64 v12; // rdi
  __int64 *v13; // rax
  const size_t **v14; // [rsp+48h] [rbp+20h] BYREF

  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v14, (const size_t *)"RawHidInput", 0LL);
  xxxProcessHidInput(a1, a2, a3);
  v11 = v14;
  v12 = 0LL;
  if ( v14 )
  {
    v13 = (__int64 *)PsGetCurrentThreadWin32Thread(v10, v9);
    if ( v13 )
    {
      v12 = *v13;
    }
    *(_QWORD *)(v12 + 384) = v11[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v14);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
}
