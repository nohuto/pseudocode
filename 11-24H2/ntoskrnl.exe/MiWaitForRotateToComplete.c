/*
 * XREFs of MiWaitForRotateToComplete
 * Callers:
 *     MiUserFault
 * Callees:
 *     MiLockVadShared
 *     MiLockWorkingSetExclusive
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockFaultWorkingSet
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiWaitForRotateToComplete(unsigned __int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned int v3; // r14d
  unsigned __int64 v5; // rsi
  _KPROCESS *Process; // rbp
  _QWORD *i; // r8
  ULONG_PTR v8; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v5 = a1 >> 12;
  Process = CurrentThread->ApcState.Process;
LABEL_2:
  for ( i = (_QWORD *)Process[1].ActiveGroupsMask.Masks[1]; i; i = (_QWORD *)*i )
  {
    v8 = i[1];
    if ( v5 >= (*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))
      && v5 <= (*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32)) )
    {
      if ( (struct _KTHREAD *)i[2] == CurrentThread )
      {
        return v3;
      }
      v3 = 1;
      if ( (*(_BYTE *)(a2 + 13) & 1) != 0 )
      {
        MiReferenceVad(i[1]);
        MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink, *(_BYTE *)(a2 + 12));
        MiLockVadShared((__int64)CurrentThread, v8);
        MiUnlockAndDereferenceVadShared(v8);
        MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink);
      }
      else
      {
        MiUnlockFaultWorkingSet(a2, a2);
        MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink);
        *(_BYTE *)(a2 + 13) |= 1u;
      }
      goto LABEL_2;
    }
  }
  return v3;
}
