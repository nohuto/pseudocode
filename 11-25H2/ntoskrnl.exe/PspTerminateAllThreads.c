/*
 * XREFs of PspTerminateAllThreads
 * Callers:
 *     NtTerminateProcess
 *     PspTerminateProcess
 * Callees:
 *     DbgkClearProcessDebugObject
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeFlushProcessWriteBuffers
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcessThread
 *     PsGetProcessServerSilo
 *     PspCatchCriticalBreak
 *     PspGetPreviousProcessThread
 *     PspRundownSingleProcess
 *     PspTerminateThreadByPointer
 */

__int64 __fastcall PspTerminateAllThreads(PVOID SystemArgument1, struct _KTHREAD *a2, int a3, unsigned int a4)
{
  _KPROCESS *Process; // r15
  ULONG_PTR PreviousProcessThread; // rbp
  unsigned int v10; // ebx
  unsigned int v11; // esi
  int v12; // r13d
  _EX_RUNDOWN_REF *i; // rax
  _EX_RUNDOWN_REF *v14; // rbp
  void *v15; // rax
  ULONG v16; // edx
  _EJOB *ProcessServerSilo; // rax
  _EX_RUNDOWN_REF *Object; // [rsp+88h] [rbp+10h]

  if ( (*((_DWORD *)SystemArgument1 + 125) & 0x2000) != 0 )
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)SystemArgument1);
    PspCatchCriticalBreak(
      (__int64)"Terminating critical process 0x%p (%s)\n",
      (struct _KTHREAD *)SystemArgument1,
      (const char *)SystemArgument1 + 824,
      ProcessServerSilo,
      a3);
  }
  Process = a2->ApcState.Process;
  PreviousProcessThread = PspGetPreviousProcessThread((__int64)SystemArgument1, 0LL);
  v10 = a4 & 4 | (2 * (a4 & 1)) | (a4 >> 1) & 1;
  v11 = 290;
  if ( PreviousProcessThread )
  {
    if ( (v10 & 1) != 0 )
    {
      v11 = -1073741558;
      v16 = 1850045264;
      v15 = (void *)PreviousProcessThread;
    }
    else
    {
      Object = (_EX_RUNDOWN_REF *)PreviousProcessThread;
      v11 = 0;
      ObfReferenceObjectWithTag((PVOID)PreviousProcessThread, 'eTsP');
      v12 = 0;
      do
      {
        if ( (struct _KTHREAD *)PreviousProcessThread != a2 )
        {
          if ( (v10 & 4) != 0 )
          {
            v10 ^= ((unsigned __int8)v10 ^ (unsigned __int8)(*(_DWORD *)(PreviousProcessThread + 1444) >> 3)) & 8;
          }
          else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(PreviousProcessThread + 1416)) )
          {
            v10 |= 8u;
          }
          else
          {
            v10 = (v10 & 0xFFFFFFEF ^ (16
                                     * (unsigned __int8)_interlockedbittestandset(
                                                          (volatile signed __int32 *)(PreviousProcessThread + 1440),
                                                          0xFu))) & 0xFFFFFFF7;
          }
          if ( (v10 & 8) != 0 )
          {
            ++v12;
            PspTerminateThreadByPointer(PreviousProcessThread, a3, 0);
          }
        }
        PreviousProcessThread = PspGetPreviousProcessThread((__int64)SystemArgument1, (_QWORD *)PreviousProcessThread);
      }
      while ( PreviousProcessThread );
      if ( v12 && SystemArgument1 == Process )
      {
        KeFlushProcessWriteBuffers(0);
      }
      for ( i = (_EX_RUNDOWN_REF *)PsGetNextProcessThread((__int64)SystemArgument1, 0LL);
            ;
            i = (_EX_RUNDOWN_REF *)PsGetNextProcessThread((__int64)SystemArgument1, v14) )
      {
        v14 = i;
        if ( i != (_EX_RUNDOWN_REF *)a2 && (v10 & 4) == 0 && (i[180].Count & 0x8000) == 0 )
        {
          ExReleaseRundownProtection_0(i + 177);
        }
        if ( v14 == Object )
        {
          break;
        }
      }
      ObfDereferenceObjectWithTag(v14, 'nEsP');
      v15 = Object;
      v16 = 1700033360;
    }
    ObfDereferenceObjectWithTag(v15, v16);
    if ( (v10 & 2) != 0 && a2->Process == SystemArgument1 )
    {
      PspTerminateThreadByPointer((ULONG_PTR)a2, a3, 0);
    }
  }
  if ( SystemArgument1 != Process && a3 == 1073807364 )
  {
    DbgkClearProcessDebugObject((PRKPROCESS)SystemArgument1, 0LL);
  }
  if ( (v11 == 290 || *((_QWORD *)SystemArgument1 + 97) && SystemArgument1 != Process)
    && !PspRundownSingleProcess((char *)SystemArgument1, 0)
    && v11 == 290 )
  {
    return (unsigned int)-1073741558;
  }
  return v11;
}
