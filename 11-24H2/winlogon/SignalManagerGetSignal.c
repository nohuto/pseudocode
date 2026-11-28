/*
 * XREFs of SignalManagerGetSignal @ 0x140029860
 * Callers:
 *     StateMachineRun @ 0x140061AE0 (StateMachineRun.c)
 * Callees:
 *     SignalManagerClearSignal @ 0x140029B70 (SignalManagerClearSignal.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 */

CUser **__fastcall SignalManagerGetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  __int64 i; // rdx
  __int64 v11; // r13
  CUser **result; // rax
  int v13; // eax
  char *v14; // rax
  __int128 v15; // xmm0
  char *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // xmm1_8
  bool v19; // zf
  __int64 j; // r9
  __int64 v21; // r8
  _QWORD *v22; // r8
  _DWORD *OwningThread; // rax
  _QWORD *LockSemaphore; // rax
  __int64 v25; // xmm1_8
  int v26; // [rsp+68h] [rbp+10h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *a5 = -1;
  RtlEnterCriticalSection(CriticalSection);
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v11 = *(unsigned int *)(a3 + 12 * i);
    v26 = *((_DWORD *)CriticalSection[1].OwningThread + v11);
    if ( v26 )
    {
      v13 = *(_DWORD *)(a3 + 12 * i + 8);
      if ( (v13 & 1) == 0 )
      {
        *a5 = i;
        if ( (v13 & 2) != 0 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              30LL,
              &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
              (unsigned int)v11);
          }
          LockSemaphore = CriticalSection[1].LockSemaphore;
          v25 = LockSemaphore[3 * v11 + 2];
          *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v11];
          *(_QWORD *)(a6 + 16) = v25;
        }
        else
        {
          v14 = (char *)CriticalSection[1].LockSemaphore;
          v15 = *(_OWORD *)&v14[24 * v11];
          v16 = &v14[24 * v11];
          v17 = *(_QWORD *)(a4 + 8 * v11);
          v18 = *((_QWORD *)v16 + 2);
          *(_OWORD *)a6 = v15;
          v19 = (*(_BYTE *)(v17 + 8) & 2) == 0;
          *(_QWORD *)(a6 + 16) = v18;
          if ( v19 )
          {
            SignalManagerClearSignal(CriticalSection);
          }
          else
          {
            v22 = *(_QWORD **)(a6 + 16);
            if ( v22 )
            {
              *(_OWORD *)v16 = *(_OWORD *)v22;
              *((_QWORD *)v16 + 2) = v22[2];
              HeapFree(NtCurrentPeb()->ProcessHeap, 0, v22);
            }
            OwningThread = CriticalSection[1].OwningThread;
            *(_QWORD *)(a6 + 16) = 0LL;
            --OwningThread[v11];
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              31LL,
              &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
              (unsigned int)v11);
          }
        }
        RtlLeaveCriticalSection(CriticalSection);
        for ( j = 0LL;
              (unsigned int)j < CriticalSection[1].LockCount;
              *(_DWORD *)(v21 + *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread))) = *(_DWORD *)((char *)CriticalSection[1].OwningThread + v21) )
        {
          v21 = 4 * j;
          j = (unsigned int)(j + 1);
        }
        result = (CUser **)*(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread));
        *((_DWORD *)result + v11) = v26;
        if ( ++LODWORD(CriticalSection[3].OwningThread) == 8 )
          LODWORD(CriticalSection[3].OwningThread) = 0;
        return result;
      }
    }
  }
  RtlLeaveCriticalSection(CriticalSection);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    return (CUser **)WPP_SF_(
                       *((_QWORD *)WPP_GLOBAL_Control + 2),
                       32LL,
                       &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  return result;
}
