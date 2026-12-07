/*
 * XREFs of LogSchedEvent
 * Callers:
 *     AMLIPauseInterpreter
 *     AMLIResumeInterpreter
 *     InsertReadyQueue
 *     NestAsyncEvalObject
 *     RunContext
 *     SyncEvalObject
 * Callees:
 *     <none>
 */

PVOID __fastcall LogSchedEvent(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbp
  struct _KTHREAD *CurrentThread; // r11
  __int64 v9; // r9
  __int64 v10; // rdx
  PVOID result; // rax

  if ( a2 )
  {
    v7 = *(_QWORD *)(a2 + 408);
  }
  else
  {
    v7 = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (gDebugger & 0x8000) != 0 )
  {
    if ( qword_14008BD20 )
    {
      v9 = (unsigned int)gReadyQueue;
      v10 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
      *((_QWORD *)qword_14008BD20 + v10 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_DWORD *)qword_14008BD20 + 2 * v10) = a1;
      *((_QWORD *)qword_14008BD20 + v10 + 2) = CurrentThread;
      *((_QWORD *)qword_14008BD20 + v10 + 3) = v7;
      *((_QWORD *)qword_14008BD20 + v10 + 4) = a2;
      *((_QWORD *)qword_14008BD20 + v10 + 5) = v9;
      *((_QWORD *)qword_14008BD20 + v10 + 6) = a3;
      *((_QWORD *)qword_14008BD20 + v10 + 7) = a4;
      result = qword_14008BD20;
      *((_QWORD *)qword_14008BD20 + v10 + 8) = a5;
    }
  }
  return result;
}
