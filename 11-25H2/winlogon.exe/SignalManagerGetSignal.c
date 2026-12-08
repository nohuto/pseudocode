/*
 * XREFs of SignalManagerGetSignal
 * Callers:
 *     StateMachineRun
 * Callees:
 *     SignalManagerClearSignal
 *     WPP_SF_
 *     WPP_SF_dd
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall SignalManagerGetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  __int64 i; // rdx
  __int64 v11; // r13
  int v12; // r9d
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  int v14; // eax
  char *v15; // rax
  __int128 v16; // xmm0
  char *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // xmm1_8
  bool v20; // zf
  __int64 j; // r9
  __int64 v22; // r8
  _QWORD *v23; // r8
  _DWORD *OwningThread; // rax
  _QWORD *LockSemaphore; // rax
  __int64 v26; // xmm1_8
  int v27; // [rsp+20h] [rbp-38h]
  int v28; // [rsp+20h] [rbp-38h]
  int v29; // [rsp+68h] [rbp+10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *a5 = -1;
  RtlEnterCriticalSection(CriticalSection);
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v11 = *(unsigned int *)(a3 + 12 * i);
    v12 = *((_DWORD *)CriticalSection[1].OwningThread + v11);
    v29 = v12;
    if ( v12 )
    {
      v14 = *(_DWORD *)(a3 + 12 * i + 8);
      if ( (v14 & 1) == 0 )
      {
        *a5 = i;
        if ( (v14 & 2) != 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            v27 = v12;
            WPP_SF_dd(
              WPP_GLOBAL_Control->Logger,
              0x1Eu,
              (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
              v11,
              v27);
          }
          LockSemaphore = CriticalSection[1].LockSemaphore;
          v26 = LockSemaphore[3 * v11 + 2];
          *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v11];
          *(_QWORD *)(a6 + 16) = v26;
        }
        else
        {
          v15 = (char *)CriticalSection[1].LockSemaphore;
          v16 = *(_OWORD *)&v15[24 * v11];
          v17 = &v15[24 * v11];
          v18 = *(_QWORD *)(a4 + 8 * v11);
          v19 = *((_QWORD *)v17 + 2);
          *(_OWORD *)a6 = v16;
          v20 = (*(_BYTE *)(v18 + 8) & 2) == 0;
          *(_QWORD *)(a6 + 16) = v19;
          if ( v20 )
          {
            SignalManagerClearSignal(CriticalSection, v11);
            v12 = v29;
          }
          else
          {
            v23 = *(_QWORD **)(a6 + 16);
            if ( v23 )
            {
              *(_OWORD *)v17 = *(_OWORD *)v23;
              *((_QWORD *)v17 + 2) = v23[2];
              HeapFree(NtCurrentPeb()->ProcessHeap, 0, v23);
              v12 = v29;
            }
            OwningThread = CriticalSection[1].OwningThread;
            *(_QWORD *)(a6 + 16) = 0LL;
            --OwningThread[v11];
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            v28 = v12;
            WPP_SF_dd(
              WPP_GLOBAL_Control->Logger,
              0x1Fu,
              (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
              v11,
              v28);
          }
        }
        RtlLeaveCriticalSection(CriticalSection);
        for ( j = 0LL;
              (unsigned int)j < CriticalSection[1].LockCount;
              *(_DWORD *)(v22 + *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread))) = *(_DWORD *)((char *)CriticalSection[1].OwningThread + v22) )
        {
          v22 = 4 * j;
          j = (unsigned int)(j + 1);
        }
        result = (WPP_TRACE_CONTROL_BLOCK **)*(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread));
        *((_DWORD *)result + v11) = v29;
        if ( ++LODWORD(CriticalSection[3].OwningThread) == 8 )
        {
          LODWORD(CriticalSection[3].OwningThread) = 0;
        }
        return result;
      }
    }
  }
  RtlLeaveCriticalSection(CriticalSection);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_(
                                         WPP_GLOBAL_Control->Logger,
                                         0x20u,
                                         (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  return result;
}
