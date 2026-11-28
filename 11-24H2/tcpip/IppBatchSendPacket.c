/*
 * XREFs of IppBatchSendPacket @ 0x140180240
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopyNetBufferListInfo @ 0x1400D14E8 (IppCopyNetBufferListInfo.c)
 *     IppBatchDpcSendWorker @ 0x14017FFD4 (IppBatchDpcSendWorker.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 */

__int64 __fastcall IppBatchSendPacket(__int64 a1, char a2, char a3, char a4)
{
  __int64 v4; // r10
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int16 *v8; // r15
  __int64 v10; // r13
  __int64 v11; // rdi
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rdx
  _DWORD *v17; // rbx
  int v18; // [rsp+30h] [rbp-51h]
  char v19; // [rsp+68h] [rbp-19h]

  v4 = *(_QWORD *)(a1 + 216);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v19 = a4;
  v8 = *(unsigned __int16 **)(v4 + 8);
  v10 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  if ( !IppBatchPerProcState )
    return 3221225626LL;
  if ( *(_DWORD *)v4 != 1701736521
    || *(unsigned __int16 **)(*(_QWORD *)(a1 + 224) + 8LL) != v8
    || *(_DWORD *)(a1 + 256) != 1 )
  {
    return 3221225659LL;
  }
  v11 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( a2 )
  {
    if ( (*(_DWORD *)(v6 + 136) & 0x400000) != 0 )
    {
      v18 = *(_QWORD *)(v4 + 8);
      result = IpSecGetSessionInformation(v6, a1, *(_DWORD *)(a1 + 32), 0);
      if ( (int)result < 0 || (_DWORD)result == 259 )
        return result;
      v7 = v8[65] + (unsigned int)*(unsigned __int16 *)(v10 + 40);
    }
    LOBYTE(v18) = 0;
    v13 = NetioAllocateAndReferenceVacantNetBufferList(v6, v7, 0LL, 0LL, 1, v18);
    v15 = v13;
    if ( !v13 )
    {
      if ( byte_1402339C3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v14,
          L"NBL clone for send batching (IPNG)");
      return 3221225626LL;
    }
    IppCopyNetBufferListInfo(v13, v6);
    LOBYTE(v16) = 1;
    NetioDereferenceNetBufferList(v6, v16);
    a4 = v19;
    *(_QWORD *)(a1 + 8) = v15;
  }
  if ( *(int **)(*(_QWORD *)(a1 + 200) + 40LL) == &Ipv4Global )
    v17 = *(_DWORD **)(v11 + 80);
  else
    v17 = *(_DWORD **)(v11 + 88);
  if ( a4 || *v17 >= (unsigned int)IppMaxBatchSize )
  {
    IppBatchDpcSendWorker(v11);
  }
  else if ( !*(_BYTE *)v11 && !a3 )
  {
    KeInsertQueueDpc((PRKDPC)(v11 + 8), 0LL, 0LL);
    *(_BYTE *)v11 = 1;
  }
  ++*v17;
  return 0LL;
}
