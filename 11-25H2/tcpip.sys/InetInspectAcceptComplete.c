/*
 * XREFs of InetInspectAcceptComplete
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleAuthorizeAcceptComplete
 */

__int64 __fastcall InetInspectAcceptComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  _BYTE *v9; // rbp
  int **v14; // rax
  int *v15; // rbx
  int v16; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v18; // rax
  unsigned int v19; // ebx
  int **v20; // rax
  int *v21; // rdi
  int v22; // ecx
  ULONG LowPart; // eax
  __int64 v24; // rcx
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // [rsp+28h] [rbp-A0h]
  __int64 v29; // [rsp+30h] [rbp-98h]
  __int64 v30; // [rsp+38h] [rbp-90h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-78h] BYREF
  _KDPC_WATCHDOG_INFORMATION v32; // [rsp+68h] [rbp-60h] BYREF

  v9 = (_BYTE *)a9;
  v14 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v15 = *v14;
  v16 = **v14;
  if ( v16 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v18 = v15 + 8;
LABEL_3:
    *v18 = DpcTimeCount;
    goto LABEL_4;
  }
  if ( !v16 )
  {
    *v15 = 3;
    v18 = v15 + 14;
    *(_OWORD *)(v15 + 14) = 0LL;
    *(_OWORD *)(v15 + 18) = 0LL;
    *(_OWORD *)(v15 + 22) = 0LL;
    *(_OWORD *)(v15 + 2) = 0LL;
    *(_OWORD *)(v15 + 6) = 0LL;
    *(_OWORD *)(v15 + 10) = 0LL;
    v15[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_3;
  }
  v27 = v16 - 2;
  if ( !v27 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v18 = v15 + 4;
    goto LABEL_3;
  }
  if ( v27 == 1 )
  {
    ++v15[26];
    v18 = v15 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_3;
  }
LABEL_4:
  v19 = WfpAleAuthorizeAcceptComplete(
          a2,
          *(_QWORD *)a3,
          a4,
          *(unsigned int **)(a3 + 16),
          a5,
          *(_DWORD *)(a3 + 8),
          &a7,
          (__int64)&a8,
          v9);
  v20 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v21 = *v20;
  v22 = **v20;
  if ( v22 == 1 )
  {
    memset(&v32, 0, sizeof(v32));
    KeQueryDpcWatchdogInformation(&v32);
    LowPart = v32.DpcTimeCount;
    v24 = 8LL;
  }
  else
  {
    v26 = v22 - 2;
    if ( v26 )
    {
      if ( v26 != 1 )
      {
        goto LABEL_7;
      }
      --v21[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v21[26] )
      {
        *v21 = 0;
      }
      v24 = 14LL;
    }
    else
    {
      LowPart = SharedUserData.InterruptTime.LowPart;
      v24 = 4LL;
    }
  }
  v21[v24 + 2] += LowPart - v21[v24];
LABEL_7:
  if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
  {
    LODWORD(v30) = v19;
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = a1;
    LODWORD(v29) = (v19 & 0x80000000) == 0;
    LODWORD(v28) = 11;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&WatchdogInformation,
      a1,
      a2,
      v28,
      v29,
      v30);
  }
  return v19;
}
