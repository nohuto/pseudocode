/*
 * XREFs of MiThreadIdealNode
 * Callers:
 *     MiComputePreferredNode
 *     MiCreatePagingFileMap
 *     MiGetLargePagesForSystemMapping
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MiThreadIdealNode(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // r8
  __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( a1 && (*(_DWORD *)(a1 + 184) & 0xF) == 0 && CurrentThread->ApcStateIndex == 1 )
  {
    result = CurrentThread->ApcState.Process->IdealGlobalNode;
  }
  else
  {
    v3 = *((_QWORD *)&KiProcessorBlock + CurrentThread->IdealProcessor);
    result = *(unsigned int *)(v3 + 34644);
  }
  if ( a2 )
  {
    if ( v3 )
    {
      *a2 = v3;
    }
    else
    {
      *a2 = KeGetCurrentPrcb();
    }
  }
  return result;
}
