/*
 * XREFs of PopSmartSuspendMakePredictions
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorNotifyAcDcStateChange
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopDiagTraceSmartSuspendPrediction
 *     PopFilterCapabilities
 *     PopIsDozeSupported
 *     PopReleasePolicyLock
 *     PopUmpoQuerySmartSuspendPrediction
 *     SSHSupportIsPlatformAoAc
 */

char __fastcall PopSmartSuspendMakePredictions(int a1)
{
  int v2; // ebx
  char result; // al
  __int64 v4; // rax
  char *v5; // rdi
  int v6; // r15d
  char IsDozeSupported; // si
  unsigned int v8; // ebx
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // r10
  char v12; // r11
  int v13; // eax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  int v16; // ebx
  _BYTE v17[80]; // [rsp+28h] [rbp-89h] BYREF
  _BYTE v18[2]; // [rsp+78h] [rbp-39h] BYREF
  char v19; // [rsp+7Ah] [rbp-37h]
  int v20; // [rsp+80h] [rbp-31h]
  int v21; // [rsp+84h] [rbp-2Dh]
  __int64 v22; // [rsp+98h] [rbp-19h]
  unsigned __int64 v23; // [rsp+A0h] [rbp-11h]
  __int64 v24; // [rsp+A8h] [rbp-9h]
  unsigned __int64 v25; // [rsp+B0h] [rbp-1h]

  memset_0(v17, 0, 0x4CuLL);
  v2 = 0;
  memset_0(v18, 0, 0x60uLL);
  v24 = 0LL;
  v23 = -1LL;
  v25 = -1LL;
  result = SSHSupportIsPlatformAoAc();
  if ( result && dword_140F0CECC == 1 )
  {
    v4 = ((_BYTE)PopSmartSuspendQueueHead + 1) & 0xF;
    PopSmartSuspendQueueHead = ((_BYTE)PopSmartSuspendQueueHead + 1) & 0xF;
    v5 = (char *)&PopSmartSuspendDecisionQueue + 96 * v4;
    PopSmartSuspendDecision = (__int64)v5;
    memset_0(v5, 0, 0x60uLL);
    v6 = PopSmartSuspendPredictionId + 1;
    *((_QWORD *)v5 + 5) = -1LL;
    PopSmartSuspendPredictionId = v6;
    *((_QWORD *)v5 + 7) = -1LL;
    PopFilterCapabilities((__int64)&PopCapabilities, (__int64)v17);
    IsDozeSupported = PopIsDozeSupported(v17);
    PopReleasePolicyLock();
    if ( (int)PopUmpoQuerySmartSuspendPrediction((__int64)v18, 0) < 0 )
    {
      v8 = 1;
LABEL_8:
      PopAcquirePolicyLock();
LABEL_33:
      *((_QWORD *)v5 + 3) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *((_DWORD *)v5 + 2) = v20;
      *((_DWORD *)v5 + 3) = v21;
      *((_DWORD *)v5 + 18) = v6;
      *((_DWORD *)v5 + 1) = v8;
      *((_DWORD *)v5 + 17) = a1;
      return PopDiagTraceSmartSuspendPrediction((__int64)v5, (__int64)v18);
    }
    if ( IsDozeSupported )
    {
      if ( (int)PopUmpoQuerySmartSuspendPrediction((__int64)v18, 1) < 0 )
      {
        v8 = 2;
        goto LABEL_8;
      }
    }
    else
    {
      v2 = 4;
    }
    PopAcquirePolicyLock();
    if ( v6 == PopSmartSuspendPredictionId )
    {
      v9 = v22;
      v10 = v23;
      v11 = v25;
      if ( v18[0] )
      {
        if ( v22 + 9000000000LL <= v23 )
        {
          v12 = v19;
          if ( v19 && v24 + 72000000000LL > v25 )
          {
            v8 = v2 | 0x20;
          }
          else
          {
            if ( !v22 )
            {
              v10 = -1LL;
              v11 = -1LL;
            }
            v13 = v2 | 0x40;
            v14 = v24 & -(__int64)(v22 != 0);
            v15 = v14;
            if ( v22 )
            {
              v13 = v2;
            }
            v16 = v13;
            if ( v19 && v22 )
            {
              if ( v14 )
              {
                if ( v10 > v14 )
                {
                  v10 = -1LL;
                  if ( v22 + 9000000000LL < v14 )
                  {
                    v16 = v13 | 0x400;
                  }
                  else
                  {
                    v9 = 0LL;
                    v16 = v13 | 0x200;
                  }
                }
                else
                {
                  v15 = 0LL;
                  v11 = -1LL;
                  v16 = v13 | 0x100;
                }
              }
              else
              {
                v11 = -1LL;
                v16 = v13 | 0x80;
              }
            }
            v8 = v16 | 0x800;
            v5[1] = v18[0];
            v5[3] = v12;
            *((_QWORD *)v5 + 4) = v9;
            *((_QWORD *)v5 + 5) = v10;
            *((_QWORD *)v5 + 6) = v15;
            *((_QWORD *)v5 + 7) = v11;
          }
        }
        else
        {
          v8 = v2 | 0x10;
        }
      }
      else
      {
        v8 = v2 | 8;
      }
    }
    else
    {
      v8 = v2 | 0x80000000;
    }
    goto LABEL_33;
  }
  return result;
}
