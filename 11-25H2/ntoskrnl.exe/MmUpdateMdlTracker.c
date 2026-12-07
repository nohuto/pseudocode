/*
 * XREFs of MmUpdateMdlTracker
 * Callers:
 *     IopProbeAndLockPages
 *     IopProbeAndLockPages_0
 *     IopProbeAndLockPages_1
 *     IopProbeAndLockPages_2
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     NtQueryQuotaInformationFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     memset_0
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MmUpdateMdlTracker(unsigned __int64 a1, struct _LIST_ENTRY *a2, struct _LIST_ENTRY *a3)
{
  PEPROCESS v3; // r9
  unsigned int v4; // edi
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY **p_Blink; // rsi
  LONG *v10; // rcx
  KIRQL v11; // r14

  v3 = *(PEPROCESS *)(a1 + 16);
  v4 = 0;
  if ( !v3 )
  {
    v3 = PsInitialSystemProcess;
  }
  Flink = v3[2].Header.WaitListHead.Flink;
  if ( !Flink )
  {
    return 0LL;
  }
  p_Blink = &Flink[1].Blink;
  v10 = (LONG *)&Flink[1].Blink;
  if ( KeGetCurrentIrql() == 2 )
  {
    v11 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v10);
  }
  else
  {
    v11 = ExAcquireSpinLockExclusive(v10);
  }
LABEL_6:
  for ( Flink = Flink->Flink; Flink; Flink = Flink->Blink )
  {
    if ( (struct _LIST_ENTRY *)a1 < Flink[1].Blink )
    {
      goto LABEL_6;
    }
    if ( (struct _LIST_ENTRY *)a1 <= Flink[1].Blink )
    {
      break;
    }
  }
  if ( Flink && (a2 || a3) )
  {
    Flink[4].Blink = a2;
    Flink[5].Flink = a3;
    memset_0(&Flink[5].Blink, 0, 0x60uLL);
  }
  MiReleaseSpinLockExclusive(p_Blink, v11);
  LOBYTE(v4) = Flink != 0LL;
  return v4;
}
