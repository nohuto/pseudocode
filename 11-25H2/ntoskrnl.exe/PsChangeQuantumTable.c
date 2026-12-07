/*
 * XREFs of PsChangeQuantumTable
 * Callers:
 *     NtSetSystemInformation
 *     PspInitPhase0
 * Callees:
 *     KeSetQuantumProcess
 *     MmIsThisAnNtAsSystem
 *     PspComputeQuantum
 *     PspLockProcessListShared
 *     PspUnlockProcessListShared
 */

void __fastcall PsChangeQuantumTable(char a1, char a2)
{
  int *v2; // rbx
  unsigned int v3; // eax
  int v6; // eax
  int v7; // edi
  char v8; // al
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *i; // rbx
  char v11; // al
  __int64 v12; // r8

  v2 = &PspVariableQuantums_With_ShortQuantum;
  v3 = a2 & 3;
  if ( v3 >= 2 )
  {
    v3 = 2;
  }
  PsPrioritySeparation = v3;
  if ( (KiVelocityFlags & 0x40000) == 0 )
  {
    v2 = &PspVariableQuantums;
  }
  v6 = a2 & 0xC;
  if ( (a2 & 0xC) == 0 )
  {
LABEL_17:
    if ( !MmIsThisAnNtAsSystem() )
    {
      goto LABEL_7;
    }
LABEL_22:
    KiVariableQuantumEnabled = 0;
    v2 = (int *)PspFixedQuantums;
    goto LABEL_8;
  }
  if ( v6 != 4 )
  {
    if ( v6 == 8 )
    {
      goto LABEL_22;
    }
    goto LABEL_17;
  }
LABEL_7:
  KiVariableQuantumEnabled = 1;
LABEL_8:
  v7 = a2 & 0x30;
  if ( !v7 )
  {
    goto LABEL_25;
  }
  if ( v7 == 16 )
  {
LABEL_10:
    v2 = (int *)((char *)v2 + 3);
    goto LABEL_11;
  }
  if ( v7 != 32 )
  {
LABEL_25:
    if ( MmIsThisAnNtAsSystem() )
    {
      goto LABEL_10;
    }
  }
LABEL_11:
  PspForegroundQuantum = *(_WORD *)v2;
  v8 = *((_BYTE *)v2 + 2);
  PspUseJobSchedulingClasses = v2 == (int *)byte_140B5075B;
  byte_140FDAADE = v8;
  if ( a1 )
  {
    CurrentThread = KeGetCurrentThread();
    PspLockProcessListShared((__int64)CurrentThread);
    for ( i = (__int64 *)PsActiveProcessHead; i != &PsActiveProcessHead; i = (__int64 *)*i )
    {
      v11 = PspComputeQuantum((__int64)(i - 59), *((_BYTE *)i + 738));
      KeSetQuantumProcess(v12, v11);
    }
    PspUnlockProcessListShared((__int64)CurrentThread);
  }
}
