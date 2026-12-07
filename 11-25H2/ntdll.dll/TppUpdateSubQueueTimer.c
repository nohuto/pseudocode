/*
 * XREFs of TppUpdateSubQueueTimer
 * Callers:
 *     TppCancelTimer
 *     TppSetTimer
 *     TppSingleTimerExpiration
 *     TppWaitCompletion
 *     TpSetTimerEx
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 *     TppETWTimerCancelNtTimer
 *     ZwCancelTimer2
 *     ZwSetTimer2
 */

void __fastcall TppUpdateSubQueueTimer(__int64 a1, char a2)
{
  __int64 v3; // rcx
  LARGE_INTEGER v5; // r8
  __int64 v6; // rdx
  signed __int64 v7; // rcx
  unsigned __int8 *v8; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v10; // rcx
  _BYTE *v11; // rdi
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-68h] BYREF
  _DWORD Fields[2]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v14; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+40h] [rbp-48h]
  LARGE_INTEGER v16; // [rsp+48h] [rbp-40h]
  __int64 v17; // [rsp+50h] [rbp-38h]
  int v18; // [rsp+58h] [rbp-30h]
  _T2_SET_PARAMETERS_V0 Parameters; // [rsp+60h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  DueTime.QuadPart = 0LL;
  *(_QWORD *)&Parameters.Version = 0LL;
  if ( v3 )
  {
    v5 = *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 8) + 32LL);
    v6 = (*(_QWORD *)(v3 + 32) - v5.QuadPart) / 10000;
    if ( *(_QWORD *)a1 != v5.QuadPart || *(_DWORD *)(a1 + 112) != (_DWORD)v6 )
    {
      *(LARGE_INTEGER *)a1 = v5;
      Parameters.NoWakeTolerance = 10000LL * (unsigned int)v6;
      *(_DWORD *)(a1 + 112) = v6;
      if ( !a2 )
      {
        v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - RtlpFreezeTimeBias - SharedUserData.InterruptTimeBias;
        if ( v7 > v5.QuadPart )
        {
          v5.QuadPart = 0LL;
        }
        else
        {
          v5.QuadPart = v7 - v5.QuadPart;
        }
      }
      DueTime = v5;
      v8 = (_BYTE *)(&SharedUserData + 902);
      SharedData = NtCurrentPeb()->SharedData;
      if ( SharedData && *SharedData )
      {
        v10 = (char *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v10 = (_BYTE *)(&SharedUserData + 902);
      }
      if ( *v10 )
      {
        Fields[0] = 0;
        v14 = 0LL;
        Fields[1] = 472645632;
        v15 = 0LL;
        v17 = a1;
        v16 = v5;
        v18 = v6;
        if ( RtlGetCurrentServiceSessionId() )
        {
          v8 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
        }
        NtTraceEvent((HANDLE)*v8, 0x402u, 0x14u, Fields);
      }
      ZwSetTimer2(*(HANDLE *)(a1 + 24), &DueTime, 0LL, &Parameters);
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v11 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v11 )
    {
      TppETWTimerCancelNtTimer(a1);
    }
    ZwCancelTimer2(*(HANDLE *)(a1 + 24), 0LL);
  }
}
