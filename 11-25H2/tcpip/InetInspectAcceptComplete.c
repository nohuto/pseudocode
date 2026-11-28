/*
 * XREFs of InetInspectAcceptComplete @ 0x140062180
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     WfpAleAuthorizeAcceptComplete @ 0x1400623E0 (WfpAleAuthorizeAcceptComplete.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectAcceptComplete(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rbp
  int **v13; // rax
  int *v14; // rbx
  int v15; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v17; // rax
  unsigned int v18; // ebx
  int **v19; // rax
  int *v20; // rdi
  int v21; // ecx
  ULONG v22; // eax
  __int64 v23; // rcx
  int v25; // ecx
  int v26; // ecx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-78h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v28; // [rsp+68h] [rbp-60h] BYREF

  v9 = a9;
  v13 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v14 = *v13;
  v15 = **v13;
  if ( v15 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v17 = v14 + 8;
LABEL_3:
    *v17 = DpcTimeCount;
    goto LABEL_4;
  }
  if ( !v15 )
  {
    *v14 = 3;
    v17 = v14 + 14;
    *(_OWORD *)(v14 + 14) = 0LL;
    *(_OWORD *)(v14 + 18) = 0LL;
    *(_OWORD *)(v14 + 22) = 0LL;
    *(_OWORD *)(v14 + 2) = 0LL;
    *(_OWORD *)(v14 + 6) = 0LL;
    *(_OWORD *)(v14 + 10) = 0LL;
    v14[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_3;
  }
  v26 = v15 - 2;
  if ( !v26 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v17 = v14 + 4;
    goto LABEL_3;
  }
  if ( v26 == 1 )
  {
    ++v14[26];
    v17 = v14 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_3;
  }
LABEL_4:
  v18 = WfpAleAuthorizeAcceptComplete(a2, a5, *(_DWORD *)(a3 + 8), (__int64)&a7, (__int64)&a8, v9);
  v19 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v20 = *v19;
  v21 = **v19;
  if ( v21 == 1 )
  {
    memset(&v28, 0, sizeof(v28));
    KeQueryDpcWatchdogInformation(&v28);
    v22 = v28.DpcTimeCount;
    v23 = 8LL;
  }
  else
  {
    v25 = v21 - 2;
    if ( v25 )
    {
      if ( v25 != 1 )
        goto LABEL_7;
      --v20[26];
      v22 = MEMORY[0xFFFFF78000000008];
      if ( !v20[26] )
        *v20 = 0;
      v23 = 14LL;
    }
    else
    {
      v22 = MEMORY[0xFFFFF78000000008];
      v23 = 4LL;
    }
  }
  v20[v23 + 2] += v22 - v20[v23];
LABEL_7:
  if ( dword_140229424 && (byte_1402338AC & 8) != 0 )
  {
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &WatchdogInformation,
      a1,
      a2,
      11,
      (v18 & 0x80000000) == 0,
      v18);
  }
  return v18;
}
