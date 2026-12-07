/*
 * XREFs of MiReplicatePteChange
 * Callers:
 *     MiAllocateWsle
 *     MiDeleteSystemPageTable
 *     MiInitializeShadowPageTable
 *     MiInitializeSystemPageTable
 *     MiRewritePteWithLockBit
 *     MiUnlockNestedPageTableWritePte
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiReleaseSpinLockExclusive
 *     MiReplicatePteChangeToProcess
 */

void __fastcall MiReplicatePteChange(unsigned __int64 a1, int a2)
{
  _KPROCESS *Process; // rbp
  unsigned __int8 CurrentIrql; // bl
  __int64 *i; // rdi
  __int64 v7; // rcx
  int v8; // eax

  Process = KeGetCurrentThread()->ApcState.Process;
  if ( a2 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql == 2 )
    {
      CurrentIrql = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
    }
    else
    {
      ExAcquireSpinLockExclusive(&dword_140E37540);
    }
  }
  for ( i = (__int64 *)qword_140E2DBD8; i != &qword_140E2DBD8; i = (__int64 *)*i )
  {
    v7 = (__int64)(i - 168);
    v8 = *((_DWORD *)i - 211);
    if ( (v8 & 0x800000) == 0 )
    {
      if ( (v8 & 0xC00) != 0 && (v8 & 0x80u) == 0 )
      {
        if ( (_KPROCESS *)v7 != Process )
        {
          MiReplicatePteChangeToProcess(v7, a1);
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v7 + 500), 0x800000u);
      }
    }
  }
  if ( !a2 )
  {
    MiReleaseSpinLockExclusive(&dword_140E37540, CurrentIrql);
  }
}
