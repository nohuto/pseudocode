/*
 * XREFs of InetInspectConnectComplete
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleAuthorizeConnectComplete
 */

__int64 __fastcall InetInspectConnectComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax
  _BYTE *v12; // rbp
  int **v16; // rax
  int *v17; // rbx
  int v18; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v20; // rax
  unsigned int v21; // edi
  int **v22; // rax
  int *v23; // rbx
  int v24; // ecx
  ULONG LowPart; // eax
  __int64 v26; // rcx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // [rsp+28h] [rbp-A0h]
  __int64 v30; // [rsp+30h] [rbp-98h]
  __int64 v31; // [rsp+38h] [rbp-90h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-78h] BYREF
  _KDPC_WATCHDOG_INFORMATION v33; // [rsp+68h] [rbp-60h] BYREF

  result = (unsigned int)a6;
  v12 = (_BYTE *)a10;
  if ( a6 < 0 )
  {
    return result;
  }
  v16 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v17 = *v16;
  v18 = **v16;
  if ( v18 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v20 = v17 + 8;
LABEL_4:
    *v20 = DpcTimeCount;
    goto LABEL_5;
  }
  if ( !v18 )
  {
    *v17 = 3;
    v20 = v17 + 14;
    *(_OWORD *)(v17 + 14) = 0LL;
    *(_OWORD *)(v17 + 18) = 0LL;
    *(_OWORD *)(v17 + 22) = 0LL;
    *(_OWORD *)(v17 + 2) = 0LL;
    *(_OWORD *)(v17 + 6) = 0LL;
    *(_OWORD *)(v17 + 10) = 0LL;
    v17[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_4;
  }
  v28 = v18 - 2;
  if ( !v28 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v20 = v17 + 4;
    goto LABEL_4;
  }
  if ( v28 == 1 )
  {
    ++v17[26];
    v20 = v17 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_4;
  }
LABEL_5:
  v21 = WfpAleAuthorizeConnectComplete(
          a2,
          *(_QWORD *)a3,
          a4,
          *(unsigned int **)(a3 + 16),
          a5,
          *(_DWORD *)(a3 + 8),
          &a8,
          (__int64)&a9,
          v12);
  v22 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v23 = *v22;
  v24 = **v22;
  if ( v24 == 1 )
  {
    memset(&v33, 0, sizeof(v33));
    KeQueryDpcWatchdogInformation(&v33);
    LowPart = v33.DpcTimeCount;
    v26 = 8LL;
  }
  else
  {
    v27 = v24 - 2;
    if ( v27 )
    {
      if ( v27 != 1 )
      {
        goto LABEL_8;
      }
      --v23[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v23[26] )
      {
        *v23 = 0;
      }
      v26 = 14LL;
    }
    else
    {
      LowPart = SharedUserData.InterruptTime.LowPart;
      v26 = 4LL;
    }
  }
  v23[v26 + 2] += LowPart - v23[v26];
LABEL_8:
  if ( dword_140229424 )
  {
    if ( (unk_1402338AC & 8) != 0 )
    {
      LODWORD(v31) = v21;
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = a1;
      LODWORD(v30) = (v21 & 0x80000000) == 0;
      LODWORD(v29) = 13;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&WatchdogInformation,
        a1,
        a2,
        v29,
        v30,
        v31);
    }
  }
  return v21;
}
