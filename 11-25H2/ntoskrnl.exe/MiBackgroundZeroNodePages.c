/*
 * XREFs of MiBackgroundZeroNodePages
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiBackgroundZeroLocalPages
 *     MiDecrementZeroEngineThread
 *     MiDeleteZeroThreadContext
 *     MiDereferenceAnyActiveHugeContext
 *     MiReleaseSpinLockExclusive
 *     MiRemoveThreadFromEngineLists
 *     MiSelectBestZeroingProcessor
 *     MiSignalZeroingPassComplete
 *     MiZeroThreadContextSetExiting
 *     ObfReferenceObjectWithTag
 */

void __fastcall MiBackgroundZeroNodePages(_QWORD *P)
{
  __int64 v1; // r14
  int v3; // ebp
  __int64 v4; // rax
  __int64 v5; // r13
  LONG *v6; // rsi
  KIRQL v7; // r15
  KIRQL v8; // bl
  KIRQL v9; // r15
  int v10; // ebx
  struct _KTHREAD *CurrentThread; // rbx

  v1 = P[42];
  v3 = 1;
  v4 = *(_QWORD *)(v1 + 176);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = (LONG *)(57216LL * *(unsigned int *)(v4 + 56) + 15280 + *(_QWORD *)(v5 + 16));
  v7 = ExAcquireSpinLockExclusive(v6);
  if ( !P[41] )
  {
    CurrentThread = KeGetCurrentThread();
    ObfReferenceObjectWithTag(CurrentThread, 'eZmM');
    P[41] = CurrentThread;
  }
  MiReleaseSpinLockExclusive(v6, v7);
  MiSelectBestZeroingProcessor(v1, (__int64)P, 0, 1);
  v8 = ExAcquireSpinLockExclusive(v6);
  *((_DWORD *)P + 96) |= 1u;
  if ( (P[48] & 0x10) != 0 )
  {
    MiZeroThreadContextSetExiting((__int64)P);
  }
  MiReleaseSpinLockExclusive(v6, v8);
  do
  {
    MiBackgroundZeroLocalPages((__int64)P);
    MiDereferenceAnyActiveHugeContext((__int64)P);
    if ( v3 )
    {
      MiSignalZeroingPassComplete(v1);
      v3 = 0;
    }
    v9 = ExAcquireSpinLockExclusive(v6);
    MiDecrementZeroEngineThread((__int64)P);
    if ( *(_DWORD *)(v5 + 92) && (P[48] & 4) == 0 )
    {
      MiZeroThreadContextSetExiting((__int64)P);
    }
    if ( (P[48] & 4) != 0 )
    {
      MiRemoveThreadFromEngineLists(P);
      v10 = 1;
    }
    else
    {
      v10 = 0;
    }
    MiReleaseSpinLockExclusive(v6, v9);
  }
  while ( !v10 );
  MiDeleteZeroThreadContext(P, 1);
}
