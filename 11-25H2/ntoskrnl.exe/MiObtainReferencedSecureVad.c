/*
 * XREFs of MiObtainReferencedSecureVad
 * Callers:
 *     MiCheckLockUnlockByVa
 *     MmAdjustSecuredVirtualMemorySize
 *     MmCommitDecommitSecuredMemory
 *     MmStoreAllocateVirtualMemory
 *     MmUnsecureVirtualMemory
 * Callees:
 *     KeBugCheckEx
 *     KiCheckForKernelApcDelivery
 *     MiLocateAddress
 *     MiLockVad
 *     MiLockVadTree
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVadTree
 *     MiWaitForVadDeletion
 */

ULONG_PTR __fastcall MiObtainReferencedSecureVad(ULONG_PTR BugCheckParameter3, _DWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  _KPROCESS *Process; // r15
  char v6; // al
  unsigned __int64 v7; // rsi
  struct _LIST_ENTRY *Address; // rax
  ULONG_PTR v9; // rbx
  unsigned __int8 v10; // r11
  unsigned __int64 v11; // rsi
  bool v12; // zf

  CurrentThread = KeGetCurrentThread();
  *a2 = 0;
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  v6 = MiLockVadTree(0);
  if ( (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    MiUnlockVadTree(0, v6);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    *a2 = -1073741558;
  }
  else
  {
    v7 = *(_QWORD *)(BugCheckParameter3 + 8);
    Address = MiLocateAddress(v7);
    v9 = (ULONG_PTR)Address;
    if ( !Address )
    {
      KeBugCheckEx(0x1Au, 0x15000uLL, v7, BugCheckParameter3, 0LL);
    }
    MiReferenceVad((__int64)Address);
    MiUnlockVadTree(0, v10);
    v11 = v7 >> 12;
    MiLockVad((__int64)CurrentThread, v9);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( (*(_DWORD *)(v9 + 48) & 4) != 0 )
    {
      MiWaitForVadDeletion(v9);
      MiUnlockAndDereferenceVad(v9);
      *a2 = (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 ? -1073741558 : -1073741664;
    }
    else
    {
      if ( v11 >= (*(unsigned int *)(v9 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32))
        && v11 <= (*(unsigned int *)(v9 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 33) << 32)) )
      {
        return v9;
      }
      MiUnlockAndDereferenceVad(v9);
      *a2 = -1073741664;
    }
  }
  return 0LL;
}
