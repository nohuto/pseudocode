/*
 * XREFs of IppBatchSendPacket
 * Callers:
 *     IppSendDatagramsCommon
 * Callees:
 *     __security_check_cookie
 *     IppBatchDpcSendWorker
 *     IppCopyNetBufferListInfo
 *     IpSecGetSessionInformation
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppBatchSendPacket(__int64 a1, char a2, char a3, char a4)
{
  __int64 v4; // r10
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned int v8; // r11d
  char v9; // r12
  unsigned __int16 *v10; // r15
  __int64 v12; // r13
  __int64 v13; // rdi
  int v14; // r8d
  int v15; // esi
  __int64 result; // rax
  char *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rax
  _DWORD *v24; // rbx
  __int64 v25; // [rsp+28h] [rbp-59h]
  __int64 v26; // [rsp+30h] [rbp-51h]
  int v27; // [rsp+38h] [rbp-49h]
  char v28; // [rsp+68h] [rbp-19h]
  unsigned int v30; // [rsp+6Ch] [rbp-15h] BYREF
  _BYTE v31[4]; // [rsp+70h] [rbp-11h] BYREF
  char v32; // [rsp+74h] [rbp-Dh] BYREF
  __int128 v33; // [rsp+80h] [rbp-1h] BYREF
  __int128 v34; // [rsp+90h] [rbp+Fh]
  __int64 v35; // [rsp+A0h] [rbp+1Fh]
  int v36; // [rsp+A8h] [rbp+27h]

  v4 = *(_QWORD *)(a1 + 216);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v28 = a4;
  v10 = *(unsigned __int16 **)(v4 + 8);
  v12 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
  if ( !IppBatchPerProcState )
  {
    return 3221225626LL;
  }
  if ( *(_DWORD *)v4 != 1701736521
    || *(unsigned __int16 **)(*(_QWORD *)(a1 + 224) + 8LL) != v10
    || *(_DWORD *)(a1 + 256) != 1 )
  {
    return 3221225659LL;
  }
  v13 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( a2 )
  {
    if ( (*(_DWORD *)(v6 + 136) & 0x400000) != 0 )
    {
      v30 = 0;
      v14 = *(_DWORD *)(a1 + 32);
      v35 = 0LL;
      v36 = 0;
      v15 = 0;
      v33 = 0LL;
      v34 = 0LL;
      result = IpSecGetSessionInformation(v6, a1, v14, 0, v25, (__int64)v10, v27, v4, (__int64)&v33, &v30, (__int64)v31);
      if ( (int)result < 0 || (_DWORD)result == 259 )
      {
        return result;
      }
      if ( v30 )
      {
        v17 = &v32;
        v18 = v30;
        do
        {
          v15 += *(_DWORD *)v17;
          v17 += 8;
          --v18;
        }
        while ( v18 );
      }
      v8 = v34;
      v7 = v15 + v10[65] + (unsigned int)*(unsigned __int16 *)(v12 + 40);
      v9 = BYTE12(v34);
    }
    LOBYTE(v26) = 0;
    LOBYTE(v25) = 1;
    v19 = NetioAllocateAndReferenceVacantNetBufferList(v6, v7, v8, 0LL, v25, v26);
    v21 = v19;
    if ( !v19 )
    {
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v20,
          L"NBL clone for send batching (IPNG)");
      }
      return 3221225626LL;
    }
    IppCopyNetBufferListInfo(v19, v6);
    LOBYTE(v22) = 1;
    NetioDereferenceNetBufferList(v6, v22);
    a4 = v28;
    *(_QWORD *)(a1 + 8) = v21;
    if ( v9 )
    {
      v23 = *(_QWORD *)(a1 + 208);
      if ( v23 )
      {
        *(_QWORD *)(v21 + 208) = *(unsigned int *)(v23 + 12);
        *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 208) + 124LL);
      }
      else
      {
        *(_QWORD *)(v21 + 208) = 0LL;
        *(_DWORD *)(a1 + 100) = 0;
      }
    }
  }
  if ( *(int **)(*(_QWORD *)(a1 + 200) + 40LL) == &Ipv4Global )
  {
    v24 = *(_DWORD **)(v13 + 80);
  }
  else
  {
    v24 = *(_DWORD **)(v13 + 88);
  }
  if ( a4 || *v24 >= (unsigned int)IppMaxBatchSize )
  {
    IppBatchDpcSendWorker(v13);
  }
  else if ( !*(_BYTE *)v13 && !a3 )
  {
    KeInsertQueueDpc((PRKDPC)(v13 + 8), 0LL, 0LL);
    *(_BYTE *)v13 = 1;
  }
  ++*v24;
  return 0LL;
}
