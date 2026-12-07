/*
 * XREFs of ImpWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpAcquireLock
 *     ImpProcessSequence
 *     ImpReleaseLock
 *     ImpRpcAsyncResponseHandler
 *     ImpRpcQueryEnabledStateAsync
 *     ImpSetActualBasePriority
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall ImpWorkerRoutine(PVOID StartContext)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 InputMonitorSessionState; // r14
  PVOID *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  NTSTATUS v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int16 v18; // si
  unsigned __int16 i; // di
  unsigned __int16 *v20; // rbx
  __int16 v21; // r12
  __int64 v22; // rax
  PVOID *v23; // rcx
  __int64 v24; // rdx
  __int16 v25; // r15
  NTSTATUS v26; // r8d
  NTSTATUS v27; // r8d
  __int64 v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned __int16 v31; // [rsp+48h] [rbp-C0h]
  NTSTATUS v32; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h]
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  PVOID *P; // [rsp+68h] [rbp-A0h]
  PVOID P_8[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h]
  __int64 v39; // [rsp+88h] [rbp-80h]
  PVOID Object[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 ThreadInformation; // [rsp+A0h] [rbp-68h] BYREF
  int v42; // [rsp+A8h] [rbp-60h]
  __int128 v43; // [rsp+B0h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v44[2]; // [rsp+C8h] [rbp-40h] BYREF
  NTSTATUS *v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  __int64 *v47; // [rsp+F8h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp-8h]

  v39 = 0LL;
  P = 0LL;
  v31 = 0;
  LODWORD(v33) = 0;
  v38 = 0LL;
  *(_OWORD *)P_8 = 0LL;
  v35 = 0LL;
  *(_OWORD *)Object = 0LL;
  ThreadInformation = 0LL;
  v43 = 0LL;
  v42 = 0;
  KeWaitForSingleObject(StartContext, Executive, 0, 0, 0LL);
  ExFreePoolWithTag(StartContext, 0);
  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2, v4);
  }
  ImpAcquireLock(InputMonitorSessionState + 72);
  if ( *(_BYTE *)(InputMonitorSessionState + 48) )
  {
    ImpReleaseLock(InputMonitorSessionState + 72, (__int64)v6, v7);
    Object[0] = *(PVOID *)(InputMonitorSessionState + 24);
    Object[1] = *(PVOID *)(InputMonitorSessionState + 520);
    if ( ImpSetActualBasePriority(KeGetCurrentThread()) < 0
      && (unsigned int)dword_1402AE280 > 2
      && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
    {
      v32 = v26;
      v45 = &v32;
      v46 = 4LL;
      v47 = &v34;
      v34 = 0x1000000LL;
      v48 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_14029243C, 0LL, 0LL, 4u, v44);
    }
    ThreadInformation = 0x100000001LL;
    v42 = 1;
    if ( ZwSetInformationThread(
           (HANDLE)0xFFFFFFFFFFFFFFFELL,
           ThreadIdealProcessorEx|ThreadIsIoPending,
           &ThreadInformation,
           0xCu) < 0
      && (unsigned int)dword_1402AE280 > 2
      && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
    {
      v32 = v27;
      v45 = &v32;
      v46 = 4LL;
      v47 = &v34;
      v34 = 0x1000000LL;
      v48 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_14029247B, 0LL, 0LL, 4u, v44);
    }
    if ( ZwQueryInformationThread(
           (HANDLE)0xFFFFFFFFFFFFFFFELL,
           ThreadCounterProfiling|ThreadAmILastThread,
           &v43,
           0x10u,
           0LL) >= 0 )
    {
      v35 = v43;
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8, v10);
    }
    if ( (int)ImpRpcQueryEnabledStateAsync() < 0 )
    {
LABEL_9:
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v12, v11, v13);
    }
LABEL_12:
    while ( 2 )
    {
      v14 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
      if ( v14 < 0 && (unsigned int)dword_1402AE280 > 2 && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
      {
        v32 = v14;
        v45 = &v32;
        v46 = 4LL;
        v47 = &v34;
        v34 = 0x1000000LL;
        v48 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_140292400, 0LL, 0LL, 4u, v44);
      }
      ImpAcquireLock(InputMonitorSessionState + 72);
      if ( *(_BYTE *)(InputMonitorSessionState + 48) )
      {
        if ( v14 )
        {
          ImpReleaseLock(InputMonitorSessionState + 72, (__int64)v6, v7);
          if ( v14 != STATUS_WAIT_1 || (int)ImpRpcAsyncResponseHandler() >= 0 )
          {
            continue;
          }
          goto LABEL_9;
        }
        v15 = InputMonitorSessionState + 56;
        if ( *(_QWORD *)(InputMonitorSessionState + 56) == InputMonitorSessionState + 56 )
        {
          P_8[1] = P_8;
          P_8[0] = P_8;
        }
        else
        {
          *(_OWORD *)P_8 = *(_OWORD *)(InputMonitorSessionState + 56);
          *(_QWORD *)(*(_QWORD *)v15 + 8LL) = P_8;
          v6 = P_8;
          **(_QWORD **)(InputMonitorSessionState + 64) = P_8;
          *(_QWORD *)(InputMonitorSessionState + 64) = InputMonitorSessionState + 56;
          *(_QWORD *)v15 = v15;
        }
        ImpReleaseLock(InputMonitorSessionState + 72, (__int64)v6, v7);
        v18 = 0;
        for ( i = 0; ; i += v25 )
        {
          v20 = (unsigned __int16 *)P_8[0];
          v21 = v18;
          if ( P_8[0] == P_8 )
          {
            if ( i )
            {
              ImpProcessSequence(v39, (__int64)P, InputMonitorSessionState + 88, i, v31, v33, v38, (int *)&v35);
            }
            goto LABEL_12;
          }
          if ( *((PVOID **)P_8[0] + 1) != P_8
            || (v22 = *(_QWORD *)P_8[0], *(PVOID *)(*(_QWORD *)P_8[0] + 8LL) != P_8[0]) )
          {
            __fastfail(3u);
          }
          P_8[0] = *(PVOID *)P_8[0];
          v23 = P_8;
          *(_QWORD *)(v22 + 8) = P_8;
          if ( !i )
          {
            goto LABEL_22;
          }
          if ( !v18 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(P_8, v16, v17);
          }
          v28 = v39;
          if ( v39 != *((_QWORD *)v20 + 2) || (v23 = P, P != *((PVOID **)v20 + 4)) )
          {
            if ( i >= 0xBFu )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v23, v16, v17);
            }
            ImpProcessSequence(v28, (__int64)P, InputMonitorSessionState + 88, i, v31, v33, v38, (int *)&v35);
            v18 = 0;
            i = 0;
            goto LABEL_22;
          }
          v29 = (unsigned int)v33;
          if ( (_DWORD)v33 != *((_DWORD *)v20 + 11) )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(P, (unsigned int)v33, v17);
            v23 = P;
            v29 = (unsigned int)v33;
          }
          v30 = 2LL;
          if ( (v20[20] & 2) != 0 )
          {
            break;
          }
          v18 = v21;
          if ( v21 == 96 )
          {
            if ( (unsigned int)dword_1402AE280 > 2 && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
            {
              v32 = *(_DWORD *)InputMonitorSessionState;
              v46 = 4LL;
              v45 = &v32;
              v34 = 0x1000000LL;
              v47 = &v34;
              v48 = 8LL;
              tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_1402923BE, 0LL, 0LL, 4u, v44);
            }
            if ( i != 191 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v23, v29, v30);
            }
            ImpProcessSequence(v39, (__int64)P, InputMonitorSessionState + 88, i, v31, v33, v38, (int *)&v35);
            v18 = 0;
            i = 0;
            goto LABEL_22;
          }
LABEL_23:
          v24 = v20[12];
          if ( (unsigned __int16)(v24 + 10240) > 0x3FFu )
          {
            if ( v20[13] )
            {
LABEL_63:
              MicrosoftTelemetryAssertTriggeredNoArgsKM(1023LL, v24, 2LL);
            }
            *(_WORD *)(InputMonitorSessionState + 2LL * i + 88) = v20[12];
            v25 = 1;
            goto LABEL_26;
          }
          if ( (unsigned __int16)(v20[13] + 9216) > 0x3FFu )
          {
            goto LABEL_63;
          }
          v25 = 2;
          *(_WORD *)(InputMonitorSessionState + 2LL * i + 88) = v24;
          *(_WORD *)(InputMonitorSessionState + 2LL * i + 90) = v20[13];
LABEL_26:
          ++v18;
          ExFreePoolWithTag(v20, 0);
        }
        ImpProcessSequence(v28, (__int64)v23, InputMonitorSessionState + 88, i, v31, v29, v38, (int *)&v35);
        v18 = 0;
        i = 0;
LABEL_22:
        v39 = *((_QWORD *)v20 + 2);
        P = (PVOID *)*((_QWORD *)v20 + 4);
        v31 = v20[20];
        LODWORD(v33) = *((_DWORD *)v20 + 11);
        v38 = *((_QWORD *)v20 + 6);
        goto LABEL_23;
      }
      break;
    }
  }
  ImpReleaseLock(InputMonitorSessionState + 72, (__int64)v6, v7);
}
