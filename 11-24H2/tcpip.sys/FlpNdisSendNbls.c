/*
 * XREFs of FlpNdisSendNbls
 * Callers:
 *     FlFastSendPackets
 *     FlpFlushPackets
 *     FlpSendPacketsHelper
 *     IpNlpFastContinueSendDatagrams
 * Callees:
 *     __security_check_cookie
 *     FlpIndicatePacketsToClients
 *     FlpLogPacketDiscardWithType
 *     FlpSendNetBufferListCleanup
 *     memset
 *     NetioEtwTraceNblOobInfo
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
  __int64 i; // rsi
  char v14; // al
  char v15; // cl
  _QWORD *v16; // rax
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v18[27]; // [rsp+50h] [rbp-B0h] BYREF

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
        memset(v18, 0, 0x1ACuLL);
        *(_QWORD *)&v17 = 0LL;
        *((_QWORD *)&v17 + 1) = &v17;
        if ( !*((_QWORD *)&v8 + 1) )
        {
          v16 = *(_QWORD **)v8;
          *((_QWORD *)&v8 + 1) = v8;
          if ( *(_QWORD *)v8 )
          {
            do
            {
              *((_QWORD *)&v8 + 1) = v16;
              v16 = (_QWORD *)*v16;
            }
            while ( v16 );
          }
        }
        v17 = v8;
        LODWORD(v18[0]) = 1767066694;
        v14 = 0;
        *((_QWORD *)&v18[0] + 1) = a1;
        *(_OWORD *)((char *)&v18[22] + 8) = 0LL;
        v15 = 0;
        DWORD1(v18[1]) = 0;
        DWORD2(v18[22]) = 0;
        if ( a4 == 2054 )
        {
          v15 = 8;
        }
        memset(&v18[23], 0, 24);
        if ( a4 == -31011 )
        {
          v14 = 16;
        }
        *((_QWORD *)&v18[24] + 1) = 0LL;
        *((_QWORD *)&v18[23] + 1) = &v18[23];
        LOBYTE(v18[1]) = (2 * (a7 & 1)) | v14 | v15;
        memset(&v18[25], 0, 28);
        if ( (_QWORD)v8 )
        {
          v18[23] = v8;
          *((_QWORD *)&v17 + 1) = &v17;
          *(_QWORD *)&v17 = 0LL;
        }
        BYTE8(v18[24]) &= ~1u;
        *(_QWORD *)&v18[2] = (char *)&v18[2] + 8;
        LODWORD(v18[25]) = Count;
        DWORD2(v18[1]) = 0x80000;
        FlpIndicatePacketsToClients((__int64)v18);
        if ( *(_OWORD **)&v18[2] != (_OWORD *)((char *)&v18[2] + 8) )
        {
          ExFreePoolWithTag(*(PVOID *)&v18[2], 0);
        }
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
    FlpLogPacketDiscardWithType(a1, v8, 0LL, SDWORD2(v8), 9, 0, *(_DWORD *)(a1 + 204), -536854525);
    for ( i = v8; i; i = *(_QWORD *)i )
    {
      FlpSendNetBufferListCleanup(*(_QWORD *)(a1 + 72), i);
      *(_DWORD *)(i + 140) = -1073741670;
    }
    NetioDereferenceNetBufferListChain(v8, a7);
    return;
  }
  v12 = (_QWORD *)v8;
  if ( (unk_1402339C9 & 0x20) != 0 && (_QWORD)v8 )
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
