/*
 * XREFs of InetInspectConnectComplete @ 0x140062890
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 * Callees:
 *     WfpAleAuthorizeConnectComplete @ 0x14006374C (WfpAleAuthorizeConnectComplete.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectConnectComplete(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax
  __int64 v11; // rbp
  int **v15; // rax
  int *v16; // rbx
  int v17; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v19; // rax
  unsigned int v20; // edi
  int **v21; // rax
  int *v22; // rbx
  int v23; // ecx
  ULONG v24; // eax
  __int64 v25; // rcx
  int v26; // ecx
  int v27; // ecx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-78h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v29; // [rsp+68h] [rbp-60h] BYREF

  result = (unsigned int)a6;
  v11 = a10;
  if ( a6 < 0 )
    return result;
  v15 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v16 = *v15;
  v17 = **v15;
  if ( v17 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v19 = v16 + 8;
LABEL_4:
    *v19 = DpcTimeCount;
    goto LABEL_5;
  }
  if ( !v17 )
  {
    *v16 = 3;
    v19 = v16 + 14;
    *(_OWORD *)(v16 + 14) = 0LL;
    *(_OWORD *)(v16 + 18) = 0LL;
    *(_OWORD *)(v16 + 22) = 0LL;
    *(_OWORD *)(v16 + 2) = 0LL;
    *(_OWORD *)(v16 + 6) = 0LL;
    *(_OWORD *)(v16 + 10) = 0LL;
    v16[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
  v27 = v17 - 2;
  if ( !v27 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v19 = v16 + 4;
    goto LABEL_4;
  }
  if ( v27 == 1 )
  {
    ++v16[26];
    v19 = v16 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
LABEL_5:
  v20 = WfpAleAuthorizeConnectComplete(a2, a5, *(_DWORD *)(a3 + 8), (__int64)&a8, (__int64)&a9, v11);
  v21 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v22 = *v21;
  v23 = **v21;
  if ( v23 == 1 )
  {
    memset(&v29, 0, sizeof(v29));
    KeQueryDpcWatchdogInformation(&v29);
    v24 = v29.DpcTimeCount;
    v25 = 8LL;
  }
  else
  {
    v26 = v23 - 2;
    if ( v26 )
    {
      if ( v26 != 1 )
        goto LABEL_8;
      --v22[26];
      v24 = MEMORY[0xFFFFF78000000008];
      if ( !v22[26] )
        *v22 = 0;
      v25 = 14LL;
    }
    else
    {
      v24 = MEMORY[0xFFFFF78000000008];
      v25 = 4LL;
    }
  }
  v22[v25 + 2] += v24 - v22[v25];
LABEL_8:
  if ( dword_140229424 )
  {
    if ( (byte_1402339CC & 8) != 0 )
    {
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
      *(_QWORD *)&WatchdogInformation.DpcTimeLimit = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        &WatchdogInformation,
        a1,
        a2,
        13,
        (v20 & 0x80000000) == 0,
        v20);
    }
  }
  return v20;
}
