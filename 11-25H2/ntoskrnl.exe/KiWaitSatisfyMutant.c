/*
 * XREFs of KiWaitSatisfyMutant
 * Callers:
 *     KeReleaseMutantEx
 *     KeWaitForMultipleObjects
 *     KiWaitForAllObjects
 * Callees:
 *     <none>
 */

_QWORD *__fastcall KiWaitSatisfyMutant(int *a1, struct _KTHREAD *a2, struct _KPRCB *a3)
{
  volatile unsigned __int8 DpcRoutineActive; // r9
  char v4; // al
  _LIST_ENTRY *p_MutantListHead; // rdx
  int *v6; // rcx
  _QWORD *result; // rax
  int v8; // [rsp+0h] [rbp-28h]

  if ( *((_BYTE *)a1 + 49) )
  {
    --a2->KernelApcDisable;
  }
  if ( a3->CurrentThread == a2 )
  {
    DpcRoutineActive = a3->DpcRoutineActive;
  }
  else
  {
    DpcRoutineActive = 0;
  }
  v8 = *a1;
  BYTE2(v8) = DpcRoutineActive;
  *a1 = v8;
  v4 = *((_BYTE *)a1 + 48);
  *((_QWORD *)a1 + 5) = a2;
  if ( (v4 & 1) != 0 )
  {
    *((_BYTE *)a1 + 48) = v4 & 0xFE;
    a2->WaitStatus |= 0x80uLL;
  }
  if ( (a1[12] & 2) != 0 )
  {
    a2->AbWaitObject = a1;
  }
  else
  {
    a2->AbWaitObject = 0LL;
  }
  p_MutantListHead = &a2->MutantListHead;
  v6 = a1 + 6;
  result = &p_MutantListHead->Blink->Flink;
  if ( (_LIST_ENTRY *)*result != p_MutantListHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v6 = p_MutantListHead;
  *((_QWORD *)v6 + 1) = result;
  *result = v6;
  p_MutantListHead->Blink = (struct _LIST_ENTRY *)v6;
  return result;
}
