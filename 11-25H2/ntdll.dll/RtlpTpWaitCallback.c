/*
 * XREFs of RtlpTpWaitCallback
 * Callers:
 *     TppExecuteWaitCallback
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtSetInformationThread
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpTpImpersonate
 *     RtlpTpWaitCheckReset
 *     TppCompleteThreadData
 */

void __fastcall RtlpTpWaitCallback(PTP_CALLBACK_INSTANCE Instance, __int64 Context, PTP_WAIT Wait, int WaitResult)
{
  struct _TEB *v6; // r13
  _DWORD *SharedData; // rcx
  _BYTE *v8; // r14
  _BYTE *v9; // rcx
  unsigned __int64 SubProcessTag; // rdx
  __int64 v11; // r9
  __int64 v12; // r10
  _QWORD *ThreadPoolData; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // r15
  _DWORD *v17; // rcx
  __int64 ThreadInformation; // [rsp+68h] [rbp+10h] BYREF
  int v19; // [rsp+78h] [rbp+20h]

  v19 = WaitResult;
  ThreadInformation = Context;
  if ( (*(_BYTE *)(Context + 8) & 4) == 0 )
  {
    RtlpTpWaitCheckReset(Context, WaitResult);
  }
  if ( *(_QWORD *)Context )
  {
    RtlpTpImpersonate(*(_QWORD *)Context);
  }
  if ( (*(_BYTE *)(Context + 8) & 4) != 0 )
  {
    *(_DWORD *)(Context + 88) = NtCurrentTeb()->ClientId.UniqueThread;
  }
  v6 = NtCurrentTeb();
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 556;
    v8 = (_BYTE *)(&SharedUserData + 902);
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 902);
    v9 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v9 )
  {
    RtlpTpETWCallbackStart(
      0LL,
      *(_QWORD *)(Context + 48),
      *(_QWORD *)(Context + 32),
      *(_QWORD *)(Context + 40),
      (__int64)v6->SubProcessTag);
  }
  SubProcessTag = (unsigned __int64)v6->SubProcessTag;
  v11 = *(_QWORD *)(Context + 40);
  v12 = *(_QWORD *)(Context + 32);
  ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
  if ( ThreadPoolData )
  {
    ++ThreadPoolData[2];
    v14 = ((unsigned __int8)*((_DWORD *)ThreadPoolData + 3) - 1) & 1;
    *((_DWORD *)ThreadPoolData + 3) = v14;
    v15 = (unsigned int)v14;
    v14 *= 32LL;
    v16 = (_QWORD *)((char *)ThreadPoolData + v14 + 32);
    *v16 = v12;
    *(_QWORD *)((char *)ThreadPoolData + v14 + 40) = v11;
    *(_QWORD *)((char *)ThreadPoolData + v14 + 48) = SubProcessTag;
    SubProcessTag = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    ThreadPoolData[4 * v15 + 7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  }
  else
  {
    v16 = 0LL;
  }
  LOBYTE(SubProcessTag) = WaitResult == 258;
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(Context + 32))(*(_QWORD *)(Context + 40), SubProcessTag);
  if ( (*(_BYTE *)(Context + 8) & 4) != 0 )
  {
    *(_DWORD *)(Context + 88) = 0;
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    ThreadInformation = 0LL;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  if ( (*(_BYTE *)(Context + 8) & 4) != 0 )
  {
    RtlpTpWaitCheckReset(Context, WaitResult);
  }
  v17 = NtCurrentPeb()->SharedData;
  if ( v17 && *v17 )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  if ( *v8 )
  {
    RtlpTpETWCallbackStop(
      0LL,
      *(_QWORD *)(Context + 48),
      *(_QWORD *)(Context + 32),
      *(_QWORD *)(Context + 40),
      (__int64)v6->SubProcessTag);
  }
  TppCompleteThreadData((__int64)v16);
}
