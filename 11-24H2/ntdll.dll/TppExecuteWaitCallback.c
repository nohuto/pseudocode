/*
 * XREFs of TppExecuteWaitCallback
 * Callers:
 *     TppExecuteWaitTimerCallback
 *     TppWaitCompletion
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EtwpNotificationThread
 *     LdrAddRefDll
 *     NtTraceEvent
 *     RtlFreeHeap
 *     RtlpTpWaitCallback
 *     RtlpWnfNotificationThread
 *     TppAlpcpFree
 *     TppBarrierAdjust
 *     TppCleanupGroupMemberCallbackProlog
 *     TppCleanupGroupMemberDestroy
 *     TppFreeWait
 *     TppWorkCallbackPrologRelease
 */

int __fastcall TppExecuteWaitCallback(PTP_CALLBACK_INSTANCE Instance, PTP_WAIT Wait, TP_WAIT_RESULT WaitResult)
{
  void *RaceDll; // rdi
  unsigned __int8 *v7; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v9; // rcx
  _DWORD *v10; // rcx
  unsigned __int8 *v11; // rcx
  void *v12; // r8
  void *v13; // r9
  void *v14; // r10
  _QWORD *ThreadPoolData; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // rsi
  void (__fastcall *v19)(PTP_CALLBACK_INSTANCE, void *, PTP_WAIT, _QWORD); // rax
  void *v20; // rdx
  struct _PEB *v21; // rax
  _DWORD *v22; // rcx
  _BYTE *v23; // rcx
  _DWORD *v24; // rcx
  signed __int64 v25; // rcx
  void (__fastcall *Free)(_TPP_CLEANUP_GROUP_MEMBER *); // rax
  _DWORD Fields[2]; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v29; // [rsp+38h] [rbp-E0h]
  __int128 v30; // [rsp+40h] [rbp-D8h]
  _TP_POOL *Pool; // [rsp+50h] [rbp-C8h]
  _TP_DIRECT *p_Direct; // [rsp+58h] [rbp-C0h]
  void *Callback; // [rsp+60h] [rbp-B8h]
  void *Context; // [rsp+68h] [rbp-B0h]
  void *SubProcessTag; // [rsp+70h] [rbp-A8h]
  _DWORD v36[2]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v37; // [rsp+88h] [rbp-90h]
  __int128 v38; // [rsp+90h] [rbp-88h]
  _TP_POOL *v39; // [rsp+A0h] [rbp-78h]
  _TP_DIRECT *v40; // [rsp+A8h] [rbp-70h]
  void *v41; // [rsp+B0h] [rbp-68h]
  void *v42; // [rsp+B8h] [rbp-60h]
  void *v43; // [rsp+C0h] [rbp-58h]

  if ( WaitResult == 258 )
  {
    LODWORD(v21) = TppWorkCallbackPrologRelease(Instance, Wait, 0);
    if ( !(_DWORD)v21 )
    {
      return (int)v21;
    }
    goto LABEL_4;
  }
  RaceDll = Wait->Timer.Work.CleanupGroupMember.RaceDll;
  if ( !RaceDll )
  {
LABEL_3:
    TppCleanupGroupMemberCallbackProlog((__int64)Instance, (__int64)Wait);
LABEL_4:
    v7 = (_BYTE *)(&SharedUserData + 902);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v9 )
    {
      Pool = Wait->Timer.Work.CleanupGroupMember.Pool;
      p_Direct = &Wait->Direct;
      Callback = Wait->Timer.Work.CleanupGroupMember.Callback;
      Context = Wait->Timer.Work.CleanupGroupMember.Context;
      SubProcessTag = Wait->Timer.Work.CleanupGroupMember.SubProcessTag;
      Fields[0] = 0;
      Fields[1] = 471990272;
      v29 = 0LL;
      v30 = 0LL;
      v10 = NtCurrentPeb()->SharedData;
      if ( v10 && *v10 )
      {
        v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v11 = (_BYTE *)(&SharedUserData + 902);
      }
      NtTraceEvent((HANDLE)*v11, 0x402u, 0x28u, Fields);
    }
    v12 = Wait->Timer.Work.CleanupGroupMember.SubProcessTag;
    v13 = Wait->Timer.Work.CleanupGroupMember.Context;
    v14 = Wait->Timer.Work.CleanupGroupMember.Callback;
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      ++ThreadPoolData[2];
      v16 = ((unsigned __int8)*((_DWORD *)ThreadPoolData + 3) - 1) & 1;
      *((_DWORD *)ThreadPoolData + 3) = v16;
      v17 = (unsigned int)v16;
      v16 *= 32LL;
      v18 = (_QWORD *)((char *)ThreadPoolData + v16 + 32);
      *(_QWORD *)((char *)ThreadPoolData + v16 + 40) = v13;
      *v18 = v14;
      *(_QWORD *)((char *)ThreadPoolData + v16 + 48) = v12;
      ThreadPoolData[4 * v17 + 7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v18 = 0LL;
    }
    Instance->Callback = Wait->Timer.Work.CleanupGroupMember.Callback;
    Instance->Context = Wait->Timer.Work.CleanupGroupMember.Context;
    v19 = (void (__fastcall *)(PTP_CALLBACK_INSTANCE, void *, PTP_WAIT, _QWORD))Wait->Timer.Work.CleanupGroupMember.Callback;
    v20 = Wait->Timer.Work.CleanupGroupMember.Context;
    if ( (char *)v19 == (char *)RtlpWnfNotificationThread )
    {
      RtlpWnfNotificationThread(Instance, v20, Wait, WaitResult);
    }
    else if ( (char *)v19 == (char *)RtlpTpWaitCallback )
    {
      RtlpTpWaitCallback(Instance, (__int64)v20, Wait, WaitResult);
    }
    else if ( (char *)v19 == (char *)EtwpNotificationThread )
    {
      EtwpNotificationThread(Instance, v20, Wait, WaitResult);
    }
    else
    {
      v19(Instance, v20, Wait, WaitResult);
    }
    v21 = NtCurrentPeb();
    v22 = v21->SharedData;
    if ( v22 && *v22 )
    {
      v21 = NtCurrentPeb();
      v23 = (char *)v21->SharedData + 556;
    }
    else
    {
      v23 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v23 )
    {
      v39 = Wait->Timer.Work.CleanupGroupMember.Pool;
      v40 = &Wait->Direct;
      v41 = Wait->Timer.Work.CleanupGroupMember.Callback;
      v42 = Wait->Timer.Work.CleanupGroupMember.Context;
      v43 = Wait->Timer.Work.CleanupGroupMember.SubProcessTag;
      v36[0] = 0;
      v36[1] = 472055808;
      v37 = 0LL;
      v38 = 0LL;
      v24 = NtCurrentPeb()->SharedData;
      if ( v24 && *v24 )
      {
        v7 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      LODWORD(v21) = NtTraceEvent((HANDLE)*v7, 0x403u, 0x28u, v36);
    }
    if ( v18 )
    {
      v25 = v18[3];
      v21 = (struct _PEB *)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias);
      if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) >= v25 )
      {
        v21 = (struct _PEB *)((char *)v21 - v25);
        v18[3] = v21;
      }
    }
    return (int)v21;
  }
  if ( LdrAddRefDll(0, Wait->Timer.Work.CleanupGroupMember.RaceDll) >= 0 )
  {
    Instance->CallbackEpilogFlags |= 0x100u;
    Instance->RaceDll = RaceDll;
    goto LABEL_3;
  }
  LODWORD(v21) = TppBarrierAdjust((_RTL_SRWLOCK *)&Wait->Timer.Work.CleanupGroupMember.CallbackBarrier, -1, 0);
  if ( _InterlockedExchangeAdd(&Wait->Timer.Work.CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
  {
    Free = Wait->Timer.Work.CleanupGroupMember.VFuncs->Free;
    if ( (char *)Free == (char *)TppSimplepFree )
    {
      TppCleanupGroupMemberDestroy(Wait);
      LODWORD(v21) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, Wait);
    }
    else if ( (char *)Free == (char *)TppFreeWait )
    {
      LODWORD(v21) = TppFreeWait((__int64)Wait);
    }
    else if ( (char *)Free == (char *)TppAlpcpFree )
    {
      LODWORD(v21) = TppAlpcpFree((__int64)Wait);
    }
    else
    {
      LODWORD(v21) = ((__int64 (__fastcall *)(PTP_WAIT))Free)(Wait);
    }
  }
  return (int)v21;
}
