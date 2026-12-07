/*
 * XREFs of MiDeprioritizeVad
 * Callers:
 *     MmAccessFault
 * Callees:
 *     ExFreePoolWithTag
 *     KiCheckForKernelApcDelivery
 *     MiClearVadTrimBehind
 *     MiDeprioritizeVirtualAddresses
 *     MiDereferenceVad
 *     MiReferenceControlAreaFileWithTag
 *     MiTryLockVad
 *     MiUnlockAndDereferenceVad
 *     ObFastDereferenceObjectDeferDelete
 *     PfCheckDeprioritizeFile
 */

void __fastcall MiDeprioritizeVad(ULONG_PTR BugCheckParameter2, unsigned __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // r14
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  __int64 v8; // rbx
  ULONG_PTR v9; // rax
  __int64 v10; // r15
  unsigned __int64 v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // zf

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  if ( (unsigned int)MiTryLockVad((__int64)CurrentThread, BugCheckParameter2) )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 4) == 0 )
    {
      v6 = *(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32);
      v7 = (a2 >> 12) - v6;
      if ( (*(_DWORD *)(BugCheckParameter2 + 64) & 2) != 0 )
      {
        v8 = **(_QWORD **)(BugCheckParameter2 + 72);
        v9 = MiReferenceControlAreaFileWithTag(v8, 0x63536D4Du, 0);
        v10 = *(_QWORD *)(v9 + 24);
        ObFastDereferenceObjectDeferDelete((signed __int64 *)(v8 + 64), v9, 1666411853LL);
        v11 = v7 & 0xFFFFFFFFFFFFFF00uLL;
        if ( (*(_DWORD *)(Process + 500) & 0x4000) != 0
          && (unsigned int)PfCheckDeprioritizeFile(Process, *(_DWORD *)(Process + 900), v10, v11) )
        {
          MiDeprioritizeVirtualAddresses((v6 << 12) + ((v11 - 256) << 12), 256LL, Process + 1024, 18);
        }
        else
        {
          MiClearVadTrimBehind(BugCheckParameter2, 0);
        }
      }
    }
    MiUnlockAndDereferenceVad(BugCheckParameter2);
  }
  else
  {
    if ( MiDereferenceVad(BugCheckParameter2) )
    {
      ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
    }
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v13, v12, v14, v15);
    }
  }
}
