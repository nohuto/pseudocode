/*
 * XREFs of RestartCtxtCallback
 * Callers:
 *     <none>
 * Callees:
 *     RestartContext
 */

__int64 __fastcall RestartCtxtCallback(__int64 a1)
{
  __int64 v1; // r11
  __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v4; // r9
  __int64 v5; // r8

  v1 = a1 - 328;
  if ( a1 == 328 )
  {
    v2 = 0LL;
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 80);
  }
  CurrentThread = KeGetCurrentThread();
  if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
  {
    v4 = (unsigned int)gReadyQueue;
    v5 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
    *((_QWORD *)qword_14008BD20 + v5 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *((_DWORD *)qword_14008BD20 + 2 * v5) = 1381188418;
    *((_QWORD *)qword_14008BD20 + v5 + 2) = CurrentThread;
    *((_QWORD *)qword_14008BD20 + v5 + 3) = v2;
    *((_QWORD *)qword_14008BD20 + v5 + 4) = v1;
    *((_QWORD *)qword_14008BD20 + v5 + 5) = v4;
    *((_QWORD *)qword_14008BD20 + v5 + 6) = v1;
    *((_QWORD *)qword_14008BD20 + v5 + 7) = 0LL;
    *((_QWORD *)qword_14008BD20 + v5 + 8) = 0LL;
  }
  return RestartContext(v1, (*(_DWORD *)(a1 - 264) & 0x100) == 0);
}
