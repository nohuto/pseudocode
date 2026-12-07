/*
 * XREFs of RtlpTpTimerCallback
 * Callers:
 *     TppTimerpExecuteCallback
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtSetInformationThread
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpTpImpersonate
 *     TppCompleteThreadData
 */

void __fastcall RtlpTpTimerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  __int64 v4; // rcx
  struct _TEB *v5; // rsi
  _BYTE *v6; // rdi
  _BYTE *v7; // rcx
  unsigned __int64 SubProcessTag; // rdx
  __int64 v9; // r9
  __int64 v10; // r10
  _QWORD *ThreadPoolData; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // r14
  __int64 ThreadInformation; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_BYTE *)Context + 88) || !_InterlockedExchange((volatile __int32 *)Context + 23, 1) )
  {
    v4 = *((_QWORD *)Context + 2);
    if ( v4 )
    {
      RtlpTpImpersonate(v4);
    }
    v5 = NtCurrentTeb();
    v6 = (_BYTE *)(&SharedUserData + 902);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v7 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v7 )
    {
      RtlpTpETWCallbackStart(
        0LL,
        *((_QWORD *)Context + 8),
        *((_QWORD *)Context + 4),
        *((_QWORD *)Context + 5),
        (__int64)v5->SubProcessTag);
    }
    SubProcessTag = (unsigned __int64)v5->SubProcessTag;
    v9 = *((_QWORD *)Context + 5);
    v10 = *((_QWORD *)Context + 4);
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      ++ThreadPoolData[2];
      v12 = ((unsigned __int8)*((_DWORD *)ThreadPoolData + 3) - 1) & 1;
      *((_DWORD *)ThreadPoolData + 3) = v12;
      v13 = (unsigned int)v12;
      v12 *= 32LL;
      v14 = (_QWORD *)((char *)ThreadPoolData + v12 + 32);
      *v14 = v10;
      *(_QWORD *)((char *)ThreadPoolData + v12 + 40) = v9;
      *(_QWORD *)((char *)ThreadPoolData + v12 + 48) = SubProcessTag;
      SubProcessTag = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
      ThreadPoolData[4 * v13 + 7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v14 = 0LL;
    }
    LOBYTE(SubProcessTag) = 1;
    (*((void (__fastcall **)(_QWORD, unsigned __int64))Context + 4))(*((_QWORD *)Context + 5), SubProcessTag);
    if ( NtCurrentTeb()->IsImpersonating )
    {
      ThreadInformation = 0LL;
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v6 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    if ( *v6 )
    {
      RtlpTpETWCallbackStop(
        0LL,
        *((_QWORD *)Context + 8),
        *((_QWORD *)Context + 4),
        *((_QWORD *)Context + 5),
        (__int64)v5->SubProcessTag);
    }
    TppCompleteThreadData((__int64)v14);
  }
}
