/*
 * XREFs of TppTimerpExecuteCallback
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlpHpGCTimerCallback
 *     RtlpTpTimerCallback
 *     TppCompleteThreadData
 *     TppETWCallbackStop
 *     TppWorkCallbackPrologRelease
 */

void __fastcall TppTimerpExecuteCallback(PTP_CALLBACK_INSTANCE Instance, __int64 a2)
{
  __int64 v2; // rbx
  _BYTE *v5; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v7; // rcx
  _QWORD *v8; // r14
  unsigned __int8 *v9; // rcx
  _DWORD *v10; // rcx
  _BYTE *v11; // rcx
  unsigned __int8 *v12; // rcx
  __int64 v13; // r8
  volatile unsigned __int64 InterruptTimeBias; // r9
  __int64 v15; // r10
  _QWORD *ThreadPoolData; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  void (__fastcall *v19)(PTP_CALLBACK_INSTANCE, void *, __int64, volatile unsigned __int64); // rax
  void *v20; // rdx
  _DWORD *v21; // rcx
  _DWORD Fields[2]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C0h]
  __int128 v24; // [rsp+40h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-A8h]
  __int64 v26; // [rsp+58h] [rbp-A0h]
  __int64 v27; // [rsp+60h] [rbp-98h]
  __int64 v28; // [rsp+68h] [rbp-90h]
  __int64 v29; // [rsp+70h] [rbp-88h]
  _DWORD v30[2]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v31; // [rsp+88h] [rbp-70h]
  __int128 v32; // [rsp+90h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-58h]
  __int64 v34; // [rsp+A8h] [rbp-50h]
  __int64 v35; // [rsp+B0h] [rbp-48h]
  __int64 v36; // [rsp+B8h] [rbp-40h]
  __int64 v37; // [rsp+C0h] [rbp-38h]

  v2 = a2 - 200;
  v5 = (_BYTE *)(&SharedUserData + 902);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 902);
  }
  v8 = 0LL;
  if ( *v7 )
  {
    v25 = *(_QWORD *)(v2 + 144);
    v27 = *(_QWORD *)(v2 + 80);
    v28 = *(_QWORD *)(v2 + 88);
    v29 = *(_QWORD *)(v2 + 104);
    Fields[0] = 0;
    Fields[1] = 471924736;
    v23 = 0LL;
    v24 = 0LL;
    v26 = a2;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 902);
    }
    NtTraceEvent((HANDLE)*v9, 0x403u, 0x28u, Fields);
  }
  if ( (unsigned int)TppWorkCallbackPrologRelease(Instance, (_QWORD *)v2, 0) )
  {
    v10 = NtCurrentPeb()->SharedData;
    if ( v10 && *v10 )
    {
      v11 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v11 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v11 )
    {
      v33 = *(_QWORD *)(v2 + 144);
      v35 = *(_QWORD *)(v2 + 80);
      v36 = *(_QWORD *)(v2 + 88);
      v37 = *(_QWORD *)(v2 + 104);
      v30[0] = 0;
      v30[1] = 471990272;
      v31 = 0LL;
      v32 = 0LL;
      v34 = a2;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v12 = (_BYTE *)(&SharedUserData + 902);
      }
      NtTraceEvent((HANDLE)*v12, 0x402u, 0x28u, v30);
    }
    v13 = *(_QWORD *)(v2 + 104);
    InterruptTimeBias = *(_QWORD *)(v2 + 88);
    v15 = *(_QWORD *)(v2 + 80);
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      ++ThreadPoolData[2];
      v17 = ((unsigned __int8)*((_DWORD *)ThreadPoolData + 3) - 1) & 1;
      *((_DWORD *)ThreadPoolData + 3) = v17;
      v18 = (unsigned int)v17;
      v17 *= 32LL;
      v8 = (_QWORD *)((char *)ThreadPoolData + v17 + 32);
      *(_QWORD *)((char *)ThreadPoolData + v17 + 40) = InterruptTimeBias;
      *v8 = v15;
      *(_QWORD *)((char *)ThreadPoolData + v17 + 48) = v13;
      InterruptTimeBias = SharedUserData.InterruptTimeBias;
      ThreadPoolData[4 * v18 + 7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    Instance->Callback = *(void **)(v2 + 80);
    Instance->Context = *(void **)(v2 + 88);
    v19 = *(void (__fastcall **)(PTP_CALLBACK_INSTANCE, void *, __int64, volatile unsigned __int64))(v2 + 80);
    v20 = *(void **)(v2 + 88);
    if ( (char *)v19 == (char *)RtlpTpTimerCallback )
    {
      RtlpTpTimerCallback(Instance, v20, (PTP_TIMER)v2);
    }
    else if ( (char *)v19 == (char *)RtlpHpGCTimerCallback )
    {
      RtlpHpGCTimerCallback((__int64)Instance, (__int64)v20);
    }
    else
    {
      v19(Instance, v20, v2, InterruptTimeBias);
    }
    v21 = NtCurrentPeb()->SharedData;
    if ( v21 && *v21 )
    {
      v5 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    if ( *v5 )
    {
      TppETWCallbackStop(*(_QWORD *)(v2 + 144), a2, *(_QWORD *)(v2 + 80), *(_QWORD *)(v2 + 88), *(_QWORD *)(v2 + 104));
    }
    TppCompleteThreadData((__int64)v8);
  }
}
