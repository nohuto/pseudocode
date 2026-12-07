/*
 * XREFs of ExpFastResourceLegacyRelease
 * Callers:
 *     ExReleaseResourceForThreadLite
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseFastResource
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall ExpFastResourceLegacyRelease(_QWORD *BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 CurrentIrql; // r14
  char v4; // si
  __int64 i; // rbx
  char v6; // cl
  char v7; // al

  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v4 = 1;
  if ( (*BugCheckParameter2 & 1) == 0 || (struct _KTHREAD *)BugCheckParameter2[10] != CurrentThread )
  {
    for ( i = (__int64)CurrentThread[1].WaitBlock[3].SparePtr;
          (unsigned __int64 *)i != &CurrentThread[1].LastXStateSaveDebugInfo;
          i = *(_QWORD *)i )
    {
      v6 = *(_BYTE *)(i + 37);
      if ( (v6 & 2) == 0 && *(_QWORD **)(i + 24) == BugCheckParameter2 && (v6 & 1) != 0 )
      {
        goto LABEL_12;
      }
    }
LABEL_13:
    KeBugCheckEx(0xE3u, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)CurrentThread, 0LL, 0LL);
  }
  i = (__int64)(BugCheckParameter2 + 8);
LABEL_12:
  if ( !i )
  {
    goto LABEL_13;
  }
  v7 = *(_BYTE *)(i + 37);
  if ( (v7 & 2) != 0 )
  {
    v4 = 0;
  }
  else
  {
    *(_BYTE *)(i + 37) = v7 & 0xFE;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  ExReleaseFastResource((ULONG_PTR)BugCheckParameter2, (__int64 *)i);
  if ( v4 )
  {
    ExFreePoolWithTag((PVOID)i, 0);
  }
}
