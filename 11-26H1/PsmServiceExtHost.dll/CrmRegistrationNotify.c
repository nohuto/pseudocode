/*
 * XREFs of CrmRegistrationNotify
 * Callers:
 *     CrmActivityStart
 *     CrmActivityUpdate
 *     CrmRegistrationReadyQueueRemoveAndNotify
 * Callees:
 *     CempQueryUnbiasedInterruptTimeMs64
 *     CrmActivityTelemetryStop
 *     CrmLogRegistrationNotify
 */

__int64 __fastcall CrmRegistrationNotify(PRTL_SRWLOCK SRWLock, WNF_STATE_NAME *a2, ULONG a3)
{
  NTSTATUS v4; // r13d
  unsigned int v5; // r12d
  ULONG v7; // eax
  unsigned __int64 v8; // rdx
  ULONGLONG Value; // rdi
  ULONGLONG v11; // rsi
  unsigned __int64 UnbiasedInterruptTimeMs64; // rax
  ULONGLONG v13; // rcx
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rax
  LARGE_INTEGER InterruptTime; // [rsp+70h] [rbp+8h] BYREF
  ULONG Buffer; // [rsp+80h] [rbp+18h] BYREF

  Buffer = a3;
  v4 = 0;
  v5 = 0;
  RtlAcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  v7 = a2[15].Data[1];
  if ( Buffer != v7 )
  {
    v5 = 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        CrmActivityTelemetryStop((__int64)a2, 1);
      }
    }
    else if ( a2[8].Data[0] == 1301 )
    {
      Value = a2[31].Value;
      v11 = a2[34].Value;
      UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
      v13 = a2[40].Value;
      v14 = UnbiasedInterruptTimeMs64 - v11;
      a2[37].Value += UnbiasedInterruptTimeMs64 - v11;
      v15 = UnbiasedInterruptTimeMs64 - Value;
      if ( v13 <= UnbiasedInterruptTimeMs64 - Value )
      {
        v13 = UnbiasedInterruptTimeMs64 - Value;
      }
      a2[40].Value = v13;
      RtlAcquireSRWLockExclusive(&stru_1800E4AB0);
      GetCurrentThreadId();
      qword_1800E4AF8 += v14;
      if ( qword_1800E4B10 > v15 )
      {
        v15 = qword_1800E4B10;
      }
      dword_1800E4AB8 = 0;
      qword_1800E4B10 = v15;
      RtlReleaseSRWLockExclusive(&stru_1800E4AB0);
      a2[31].Value = -1LL;
      a2[34].Value = -1LL;
    }
    if ( Buffer )
    {
      if ( Buffer == 1 )
      {
        if ( a2[8].Data[0] == 1301 )
        {
          InterruptTime.QuadPart = 0LL;
          RtlQueryUnbiasedInterruptTime(&InterruptTime);
          v8 = InterruptTime.QuadPart / 0x2710uLL;
          a2[32].Value = InterruptTime.QuadPart / 0x2710uLL;
          a2[35].Value = v8;
          ++a2[43].Data[1];
          RtlAcquireSRWLockExclusive(&stru_1800E4AB0);
          GetCurrentThreadId();
          ++dword_1800E4B2C;
          dword_1800E4AB8 = 0;
          RtlReleaseSRWLockExclusive(&stru_1800E4AB0);
        }
        a2[45].Data[0] = 1;
      }
    }
    else
    {
      if ( a2[8].Data[0] == 1301 )
      {
        v16 = CempQueryUnbiasedInterruptTimeMs64();
        a2[31].Value = v16;
        a2[34].Value = v16;
        ++a2[43].Data[0];
        RtlAcquireSRWLockExclusive(&stru_1800E4AB0);
        GetCurrentThreadId();
        ++dword_1800E4B28;
        dword_1800E4AB8 = 0;
        RtlReleaseSRWLockExclusive(&stru_1800E4AB0);
      }
      a2[44].Data[1] = 1;
    }
    if ( a2[18].Data[0] || a2[18].Data[1] )
    {
      v4 = RtlPublishWnfStateData(a2[18], 0LL, &Buffer, 4u, 0LL);
    }
    a2[15].Data[1] = Buffer;
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(SRWLock);
  CrmLogRegistrationNotify((__int64)SRWLock, (__int64)a2, v5, Buffer, v4);
  return v5;
}
