/*
 * XREFs of FlpNdisSendNbls @ 0x140007DD0
 * Callers:
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 *     FlFastSendPackets @ 0x1400C3B50 (FlFastSendPackets.c)
 *     FlpFlushPackets @ 0x140129F28 (FlpFlushPackets.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x140039AB4 (NetioEtwTraceNblOobInfo.c)
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     FlpSendNetBufferListCleanup @ 0x1400E9B30 (FlpSendNetBufferListCleanup.c)
 *     FlpIndicatePacketsToClients @ 0x140129C60 (FlpIndicatePacketsToClients.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall FlpNdisSendNbls(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        ULONG Count,
        char a6,
        unsigned __int8 a7)
{
  __int128 v8; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rsi
  __int64 v13; // r8
  __int64 *i; // rsi
  char v15; // al
  char v16; // cl
  _QWORD *v17; // rax
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v19[27]; // [rsp+50h] [rbp-B0h] BYREF

  *((_QWORD *)&v8 + 1) = a3;
  *(_QWORD *)&v8 = a2;
  if ( !a6 )
  {
    v10 = *(_QWORD *)(a1 + 264);
    if ( v10 )
    {
      if ( !*(_BYTE *)(v10 + 24)
        && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 16), 1u) )
      {
        memset(v19, 0, 0x1ACuLL);
        *(_QWORD *)&v18 = 0LL;
        *((_QWORD *)&v18 + 1) = &v18;
        if ( !*((_QWORD *)&v8 + 1) )
        {
          v17 = *(_QWORD **)v8;
          *((_QWORD *)&v8 + 1) = v8;
          if ( *(_QWORD *)v8 )
          {
            do
            {
              *((_QWORD *)&v8 + 1) = v17;
              v17 = (_QWORD *)*v17;
            }
            while ( v17 );
          }
        }
        v18 = v8;
        LODWORD(v19[0]) = 1767066694;
        v15 = 0;
        *((_QWORD *)&v19[0] + 1) = a1;
        *(_OWORD *)((char *)&v19[22] + 8) = 0LL;
        v16 = 0;
        DWORD1(v19[1]) = 0;
        DWORD2(v19[22]) = 0;
        if ( a4 == 2054 )
          v16 = 8;
        memset(&v19[23], 0, 24);
        if ( a4 == -31011 )
          v15 = 16;
        *((_QWORD *)&v19[24] + 1) = 0LL;
        *((_QWORD *)&v19[23] + 1) = &v19[23];
        LOBYTE(v19[1]) = (2 * (a7 & 1)) | v15 | v16;
        memset(&v19[25], 0, 28);
        if ( (_QWORD)v8 )
        {
          v19[23] = v8;
          *((_QWORD *)&v18 + 1) = &v18;
          *(_QWORD *)&v18 = 0LL;
        }
        BYTE8(v19[24]) &= ~1u;
        *(_QWORD *)&v19[2] = (char *)&v19[2] + 8;
        LODWORD(v19[25]) = Count;
        DWORD2(v19[1]) = 0x80000;
        FlpIndicatePacketsToClients(v19);
        if ( *(_OWORD **)&v19[2] != (_OWORD *)((char *)&v19[2] + 8) )
          ExFreePoolWithTag(*(PVOID *)&v19[2], 0);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 264) + 16LL), 1u);
        return;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 100) && !*(_DWORD *)(a1 + 128) )
  {
    DWORD2(v8) = Count;
    goto LABEL_11;
  }
  DWORD2(v8) = Count;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 72) + 64LL), Count) )
  {
LABEL_11:
    FlpLogPacketDiscardWithType(a1, v8, 0, DWORD2(v8), 9, 0, *(_DWORD *)(a1 + 204), -536854525);
    for ( i = (__int64 *)v8; i; i = (__int64 *)*i )
    {
      FlpSendNetBufferListCleanup(*(_QWORD *)(a1 + 72), i, v13);
      *((_DWORD *)i + 35) = -1073741670;
    }
    NetioDereferenceNetBufferListChain(v8, a7);
    return;
  }
  v12 = (_QWORD *)v8;
  if ( (byte_1402338A9 & 0x20) != 0 && (_QWORD)v8 )
  {
    do
    {
      NetioEtwTraceNblOobInfo(v12, 0LL, v11);
      v12 = (_QWORD *)*v12;
    }
    while ( v12 );
  }
  NdisSendNetBufferLists(*(NDIS_HANDLE *)(*(_QWORD *)(a1 + 72) + 1200LL), (PNET_BUFFER_LIST)v8, 0, a7 != 0);
}
